# My Solution

Part 1:

For whatever reason I misread the task as multiply
the three greatest values together but then I reread the task
after writing a little algorithm for sorting the three greatest
values and realized it's kind of the same thing, just the three
greatest frequencies not integers. 

My algorithm works like this:
At first I wrote those first lines seen in my previous commit: if, elif... and had three flag
integers but then I figured it might be quicker just to have the
flags in the bigThree array to create a matrix of value, flag for 
the big three because then instead of manually comparing all the 
flags I could have this nice little matrix system that instead of
comparing the three flags against each other would act more like a 
system of doors where flag = 1 means you can step through the door 
but walking through one door closes all the others. Where an open 
door depends on the given integer being greater than one of the pre-
existing big three values. 

Now with my second commit I realized I was not checking the given 
integer against all three previous values, it was just replacing
the first one it was greater than. Thus I turned those if, elif
checks to see if the value was greater than the existing values
into part of a first loop, and since my previous solution had 2
loops I didn't mind doing it this time, so that first loop checks
for whether the new value is greater but also keeps track of the 
smallest value of the 3 existing values stored. Then the second
loop, instead of clearing flags, confirms two things: that the
new value is in fact greater than the given pre-existing big
three value but that that value is also the smallest of the three. 
Then clearing the flag was moved to happen in the first loop
during the check. I also realized that since the big three starts
with 0, 0, 0 the algo was replacing all three with the same value
because that second loop kept going (which was to clear the flags)
but with the flag change I was able to just break after assigning
the new value. 

The rest of the code:
Like the algo there's two loops: I find the largest value, create
an array of that largest value + 1 so the indices can translate 1:1
to the value it represents. So the number 0 in the input translates
to 0, 10 translates to 10, and in the second loop every time 10 is
encountered freq_arr[10] is incremented by 1. So now with the ID 
(the actual number) and its frequency accounted for (within the arr)
I could pass the values into the algo and it would store both the
value and ID, I left the flag in there from my original sketch but
I'm sure the algo would work all the same without the bigThree 
matrix having a column of flags. I also removed the debugging 
comments since the first commit. I'm sure this code is terrible
in comparison to the optimal design but that's my solution.

## Part 2:

So I quickly reversed my algo. Then, just to be safe, like I did for 
part one I checked my code against the example given my the Advent of
Code website... and my code did not output their results. Yet, 
running the code on the actual input from the puzzle did work. Very odd.

I asked AI... it's cause I'm not actually going to the highest index,
the greatest value in the list.
