#include <iostream>
using namespace std;

class CircularQueue {
    int front, rear, size, capacity;
    int* arr;
public:
    CircularQueue(int cap) {
        capacity = cap; front = rear = -1; size = 0;
        arr = new int[cap];
    }
    void enqueue(int val) {
        if(size == capacity) { cout << "Queue full\n"; return; }
        if(front == -1) front = 0;
        rear = (rear+1) % capacity;
        arr[rear] = val;
        size++;
        cout << "Enqueued " << val << " | Front="<<front<<" Rear="<<rear<<"\n";
    }
    void dequeue() {
        if(size == 0) { cout << "Queue empty\n"; return; }
        cout << "Dequeued " << arr[front] << " | Front="<<front<<" Rear="<<rear<<"\n";
        front = (front+1) % capacity;
        size--;
    }
};

int main() {
    CircularQueue q(5);
    q.enqueue(10);
    q.dequeue();
    q.enqueue(20);
}
