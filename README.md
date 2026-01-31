[![Review Assignment Due Date](https://classroom.github.com/assets/deadline-readme-button-22041afd0340ce965d47ae6ef1cefeee28c7c493a6346c4f15d667ab976d596c.svg)](https://classroom.github.com/a/ivlXsqKY)
# Lab 12

## Directions

You will be implementing the Queue ADT as a circular array-based class. The `Queue` abstract class is already given to you, along with the header file for the `ArrayQueue` class and a skeleton of its implementation.

## Notes

- If you need to access the `length` attribute in your `ArrayQueue` class, you need to write it as `this->length`
- The `buffer` attribute is meant to be a fixed-size, dynamic array
- The class needs to keep track of the indices for the front and back of the queue (that's what the `frontIndex` and `backIndex` attributes are for, respectively)
    - Be careful with edge cases! What should `frontIndex` and `backIndex` be when the Queue is empty? When it contains a single element?
- There are a number of operations that need to consider if it's invalid for it to be called: in those scenarios, make sure to `throw` a `string` exception explaining the error, like this
```C++
throw std::string("message goes here");
```

## Sample Output

Unit tests have been provided for you. If all pass, you should see the following output:

```
testEnqueue1: running... passed
testEnqueue2: running... passed
testDequeue1: running... passed
testDequeue2: running... passed
testDequeue3: running... passed
testFullAndEmpty: running... passed
testLooping: running... passed
testClear1: running... passed
testClear2: running... passed
testCopy1: running... passed
testCopy2: running... passed
testCopy3: running... passed
All tests passed!
```