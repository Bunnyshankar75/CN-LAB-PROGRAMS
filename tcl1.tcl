
# Create simulator
set ns [new Simulator]

# Open trace file
set tf [open out.tr w]
$ns trace-all $tf

# Open NAM file
set nf [open out.nam w]
$ns namtrace-all $nf

# Create three nodes
set n0 [$ns node]
set n1 [$ns node]
set n2 [$ns node]

# Create duplex links
$ns duplex-link $n0 $n1 1Mb 10ms DropTail
$ns duplex-link $n1 $n2 0.5Mb 10ms DropTail

# Set queue size
$ns queue-limit $n0 $n1 5
$ns queue-limit $n1 $n2 5

# Set link orientation
$ns duplex-link-op $n0 $n1 orient right
$ns duplex-link-op $n1 $n2 orient right

# Create UDP agents
set udp0 [new Agent/UDP]
$ns attach-agent $n0 $udp0

set null0 [new Agent/Null]
$ns attach-agent $n2 $null0

$ns connect $udp0 $null0

# Create CBR traffic
set cbr [new Application/Traffic/CBR]
$cbr set packetSize_ 1000
$cbr set interval_ 0.005
$cbr attach-agent $udp0

# Finish procedure
proc finish {} {
    global ns tf nf
    $ns flush-trace
    close $tf
    close $nf

    puts "Simulation completed."

    # Count dropped packets
    set drops 0
    set file [open out.tr r]

    while {[gets $file line] >= 0} {
        set fields [split $line]
        if {[lindex $fields 0] == "d"} {
            incr drops
        }
    }

    close $file
    puts "Number of packets dropped = $drops"

    exec nam out.nam &
    exit 0
}

# Schedule traffic
$ns at 0.5 "$cbr start"
$ns at 4.5 "$cbr stop"

# End simulation
$ns at 5.0 "finish"

# Run simulation
$ns run
