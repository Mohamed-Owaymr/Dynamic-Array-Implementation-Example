#include <iostream>
using namespace std;


class DynamicArray
{
private:
    // Pointer To The Dynamic Array
    int* _DataPtr = NULL;
    // The Size Of Array
    size_t _Size = 0;
    // The Real Size Of Array
    size_t _Capacity = 0;

    
    void _Resize()
    {
        // Creat New Array With New Size
        size_t newCapacity = _Capacity * 2;
        int* _NewDataPtr = new int[newCapacity];


        // Copy The Old Array In New One
        for(size_t i = 0; i < _Size; ++i)
            _NewDataPtr[i] = _DataPtr[i];
        
        // Delete Old Array
        delete[] _DataPtr;

        // Make The Main Pointer Point To New Array
        _DataPtr = _NewDataPtr;
        _Capacity = newCapacity;
    }
public:
    // Initilize The Array 
    DynamicArray()
    {
        _Capacity = 2;
        _Size = 0;
        _DataPtr = new int[_Capacity];
    }

    // Add Element To Array
    void add(const int& value)
    {
        if(_Size == _Capacity)
            _Resize();
        
        _DataPtr[_Size] = value;
        ++_Size;
    }

    // Print The Array Elements
    void print()
    {
        for(size_t i = 0; i < _Size; ++i)
            cout << _DataPtr[i] << " ";
        cout << "\n";
    }

    // Destructor To Delete Pointer (To Avoid Memory Leak)
    ~DynamicArray()
    {
        delete[] _DataPtr;
    }

};



int main() {
    DynamicArray vector;
    vector.add(1);
    vector.add(21);
    vector.add(15);
    vector.print();

    return 0;
}