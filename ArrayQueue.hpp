#pragma once

#include "Queue.hpp"
#include <iostream>

template <typename T>
class ArrayQueue : public Queue<T> {
    private:
        // an array that contains the elements
        T* buffer;

        // the maximum number of elements in the queue
        int maxSize;

        // the current position of the front element in the queue
        int frontIndex;

        // the current position of the back element in the queue
        int backIndex;

        // copy the values from the argument queue to `this`
        void copy(const ArrayQueue<T>&);

    public:
        // constructor with the maximum size as the argument
        ArrayQueue(int = 100);

        // copy constructor
        ArrayQueue(const ArrayQueue<T>&);

        // overloaded assignment operator
        ArrayQueue<T>& operator=(const ArrayQueue<T>&);

        // destructor
        virtual ~ArrayQueue();

        // return the element at the back of the queue
        virtual T back() const override;

        // remove all elements in the queue, resetting to the initial state
        virtual void clear() override;

        // remove the front element from the queue
        virtual void dequeue() override;

        // add the argument to the back of the queue
        virtual void enqueue(const T&) override;

        // return the element at the front of the queue
        virtual T front() const override;

        // return the current length of the queue
        virtual int getLength() const override;

        // return the maximum size of the queue
        int getMaxSize() const;

        // determine if the queue is currently empty
        virtual bool isEmpty() const override;

        // determine if the queue is currently full
        bool isFull() const;
};

template <typename T>
ArrayQueue<T>::ArrayQueue(int i) {
    // TODO
    maxSize = i;
    buffer = new T[i]; // initialize array with size i
    this->length = 0;
    frontIndex = -1;
    backIndex = -1;

}

template <typename T>
ArrayQueue<T>::ArrayQueue(const ArrayQueue<T>& copyObj) {
    copy(copyObj);
}

template <typename T>
ArrayQueue<T>& ArrayQueue<T>::operator=(const ArrayQueue<T>& rightObj) {
    if (this != &rightObj) {
        // TODO
        // do whatever you need to do before `copy` is called
        // to ensure there are no bugs
        delete [] buffer;
        copy(rightObj);
    }
    return *this;
}

template <typename T>
ArrayQueue<T>::~ArrayQueue() {
    // TODO
    delete [] buffer;
    //clear();
}

template <typename T>
T ArrayQueue<T>::back() const {
    // TODO
    if(isEmpty()){
        throw std::string("Back Error: Cannot return empty back.");
    }
    return buffer[backIndex]; // returns the back of the array
}

template <typename T>
void ArrayQueue<T>::clear() {
    // TODO
    this->length = 0;
    frontIndex = -1;
    backIndex = -1;
}

template <typename T>
void ArrayQueue<T>::copy(const ArrayQueue<T>& copyObj) {
    // TODO
    maxSize = copyObj.maxSize;
    this->length = copyObj.length;
    buffer = new T[maxSize];
    frontIndex = copyObj.frontIndex;
    backIndex = copyObj.backIndex;

    // Copy, makle sure length is not 0
    if(copyObj.length > 0){
        // Checks if array is circular
        if(frontIndex <= backIndex){
            for (int i = frontIndex; i <= backIndex; i++) {
                buffer[i] = copyObj.buffer[i];
            }
        }else{
        // Copy from frontIndex to the end of array
            for(int i = frontIndex; i < maxSize; i++){
                buffer[i] = copyObj.buffer[i];
            }

            // Copy from beggining of array to backIndex
            for(int i = 0; i <= backIndex; i++){
                buffer[i] = copyObj.buffer[i];
            }
        }
    }
    
}

template <typename T>
void ArrayQueue<T>::dequeue() {
    // TODO
    if(isEmpty()){
        throw std::string("Dequeue Error: Cannot dequeue empty queue.");
    }

    frontIndex = (frontIndex + 1) % maxSize;
    this->length--;

    if(this->length == 0){
        frontIndex = -1;
        backIndex = -1;
    }
}

template <typename T>
void ArrayQueue<T>::enqueue(const T& elem) {
    // TODO
    if(this->length == maxSize){
        throw std::string("Enqueue Error: Max Size had been reached cannot enqueue.");
    }

    if(isEmpty()){ // if nothing in array
        frontIndex = 0;
        backIndex = 0;
    }else{
        // Once the backIndex reaches the max size of array go back to start [0]
        backIndex = (backIndex + 1) % maxSize;
    }

    buffer[backIndex] = elem;
    this->length++;
}

template <typename T>
T ArrayQueue<T>::front() const {
    // TODO
    if(isEmpty()){
        throw std::string("Front Error: Cannot return empty front.");
    }
    return buffer[frontIndex];
}

template <typename T>
int ArrayQueue<T>::getLength() const {
    return this->length;
}

template <typename T>
int ArrayQueue<T>::getMaxSize() const {
    return maxSize;
}

template <typename T>
bool ArrayQueue<T>::isEmpty() const {
    return this->length == 0;
}

template <typename T>
bool ArrayQueue<T>::isFull() const {
    return this->length == maxSize;
}
