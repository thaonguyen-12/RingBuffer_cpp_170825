#include <iostream>
using namespace std;

template <typename T>
class RingBuffer {
private:
    T* buffer;
    int capacity;
    int count;          
    T* put_item_addr;    
    T* get_item_addr;    

public:
    RingBuffer(int num_items) {
        buffer = new T[num_items];
        capacity = num_items;
        count = 0;
        put_item_addr = buffer;
        get_item_addr = buffer;
    }

    ~RingBuffer() {
        delete[] buffer;
    }

    int PutItemToRingBuffer(T item) {
        if (count == capacity) {
            cout << "Full, can not add more" << endl;
            return -1;
        }
        *put_item_addr = item;
        put_item_addr++;
        if (put_item_addr == buffer + capacity)
            put_item_addr = buffer;
        count++;
        cout << "Put " << item << " in the ring" << endl;
        return 0;
    }

    int GetItemFromRingBuffer(T* Get_item) {
        if (count == 0) {
            cout << "don't have any item to get" << endl;
            return -1;
        }
        *Get_item = *get_item_addr;
        get_item_addr++;
        if (get_item_addr == buffer + capacity)
            get_item_addr = buffer;
        count--;
        cout << "Get " << *Get_item << " from the ring" << endl;
        return 0;
    }
};

int main() {
    RingBuffer<int> rb(3);

    rb.PutItemToRingBuffer(10);
    rb.PutItemToRingBuffer(20);
    rb.PutItemToRingBuffer(30);
    rb.PutItemToRingBuffer(40);

    int value;
    if (rb.GetItemFromRingBuffer(&value) == 0);
    if (rb.GetItemFromRingBuffer(&value) == 0);

    return 0;
}
