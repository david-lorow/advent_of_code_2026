# My Solution

For whatever reason I misread the task as multiply
the three greatest values together but then I reread the task
after writing a little algorithm for sorting the three greatest
values and realized it's kind of the same thing, just the three
greatest frequencies not integers. 

My algorithm works like this:
At first I wrote those first lines if, elif... and had three flag
integers but then I figured it might be quicker just to have the
flags in the bigThree array to create a matrix of value, flag for 
the big three because then instead of manually comparing all the 
flags I could have this nice little matrix system that instead of
comparing the three flags against each other would act more like a 
system of doors where flag = 1 means you can step through the door 
but walking through one door closes all the others. Where an open 
door depends on the given integer being greater than one of the pre-
existing big three values. 
