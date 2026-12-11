
# Create simulator
set ns [new Simulator]

# Open trace file
set tf [open out.tr w]
$ns trace-all $tf

# Open NAM file
set nf [open out.nam w]
$ns namtrace-all $nf

# Create 6 nodes
set n0 [$ns node]
set n1 [$ns node]
set n2 [$ns node]
set n3 [$ns node]
set n4 [$ns node]
set n5 [$ns node]

# Create network topology
$ns duplex-link $n0 $n1 1Mb 10ms DropTail
$ns duplex-link $n1 $n2 1Mb 10ms DropTail
$ns duplex-link $n2 $n3 0.5Mb 10ms DropTail
$ns duplex-link $n3 $n4 1Mb 10ms DropTail
$ns duplex-link $n4 $n5 1Mb 10ms DropTail
$ns duplex-link $n1 $n4 0.5Mb 10ms DropTail

# Set queue limits
$ns queue-limit $n0 $n1 10
$ns queue-limit $n1 $n2 10
$ns queue-limit $n2 $n3 5
$ns queue-limit $n3 $n4 10
$ns queue-limit $n4 $n5 10

# Set link orientations
$ns duplex-link-op $n0 $n1 orient right
$ns duplex-link-op $n1 $n2 orient right
$ns duplex-link-op $n2 $n3 orient right
$ns duplex-link-op $n3 $n4 orient right
$ns duplex-link-op $n4 $n5 orient right

# Create Ping agents
set ping0 [new Agent/Ping]
$ns attach-agent $n0 $ping0

set ping1 [new Agent/Ping]
$ns attach-agent $n5 $ping1

# Connect ping agents
$ns connect $ping0 $ping1

# Define ping events
$ping0 set packetSize_ 500
$ping1 set packetSize_ 500

$ns at 0.5 "$ping0 send"
$ns at 1.0 "$ping0 send"
$ns at 1.5 "$ping0 send"
$ns at 2.0 "$ping0 send"
$ns at 2.5 "$ping0 send"
$ns at 3.0 "$ping0 send"

# Finish procedure
proc finish {} {
    global ns tf nf

    $ns flush-trace
    close $tf
    close $nf

    set drops 0
    set file [open out.tr r]

    while {[gets $file line] >= 0} {
        set fields [split $line]
        if {[lindex $fields 0] == "d"} {
            incr drops
        }
    }

    close $file

    puts "Simulation completed."
    puts "Number of packets dropped = $drops"

    exec nam out.nam &
    exit 0
}

# End simulation
$ns at 4.0 "finish"

# Run simulation
$ns run
