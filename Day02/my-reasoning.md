# My Solution

My general idea was the essentially cycle through "roygbv" in parallel 
with the execution of the given instructions. Though of course the 
actual implementation was more about concurrent execution. One file 
gets roygbv written to/read from while the file with the input is read. 
Then a simple loop compares the two to properly execute the instrucitons.
For Part 2 I simply rearranged the instructions before execution. I 
realized that every reordering followed the same pattern since all 
instructions started with the ticker on "r":
Add up every letter and first print all the r's first, then print all
the other letters together in reverse order of "oygbv". It was that 
simple. So for any given set of instructions, count up each letter
and print all the letters at once in that order before feeding it 
to the part 1 code. 
