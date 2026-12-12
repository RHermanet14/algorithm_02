# algorithm_02: Memory Sort
## Goal:
- Implement a very terrible sorting algorithm
- Try to make it work, possibly in very specific situations
## The idea
- Create an 0(n) sorting "algorithm" by placing the value in the index of an array
- Not so good with a large range of values, but possibly good with a large number of values since it's counting the quantity of them
- Literally had this idea since college, just now getting to trying to implement it :)
### What's next
- Make it work with negatives?
- Make it so sorted_array doesn't immeditately know the min, max, and number of values
- Increase the size of sorted_array as new max values are discovered
### Notes
- 12/11/26: For now, will make two different versions, one that knows the min and max values, and one that doesn't. The first version will have more constraints, but will perform better the closer the min and max values are to each other. The second one will have to have no offset and be 0 - max value, or it might not even work if I include negatives.
- Nevermind, you can just find the min and max values when reading the data from the file. In fact, it's actually better when the smallest value in the data is greater than the min_value when generating the input.