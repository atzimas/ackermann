# ackermann

The Ackermann function is an example of a computable
function that its decimal expansion is so large that it
cannot be computed in a reasonable time frame.

In this example, a C program demonstrates how easy it
is to compute the first values of ack(m, n) for
m := [0, 3] and n := [0, 6], but when m := 4 and
n := 2 a reasonably modern machine (Intel i7 6-core)
cannot compute it fast enough due to the seer amount
of recursive calls.

## Building

To build the program, just run:

	make

