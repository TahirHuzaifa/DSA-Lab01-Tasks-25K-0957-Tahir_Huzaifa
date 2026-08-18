/*
    author: Tahir Huzaifa
*/
#include <bits/stdc++.h>
using namespace std;


class LogBuffer{
    private:
    char* buffer;
    int length;

    public:
    LogBuffer(int  size){
        length = size;
        buffer = new char[length];
    }

    //deep copy constructor
    LogBuffer(const LogBuffer& other){
        length = other.length;
        buffer = new char[length];
        for(int i = 0; i < length; i++){
            buffer[i] = other.buffer[i];
        }
    }

    //copy assignment operator
    LogBuffer& operator=(const LogBuffer& other){
        if(this == &other){
            return *this; // self-assignment check
        }
        delete[] buffer; // free existing resource
        length = other.length;
        buffer = new char[length];
        for(int i = 0; i < length; i++){
            buffer[i] = other.buffer[i];
        }
        return *this;
    }
    
    //destructor
    ~LogBuffer(){
        delete[] buffer;
    }

    int getLength() const {
        return length;
    }
    char* getBuffer() const {
        return buffer;
    }
};

int main(){
    //example usage
    LogBuffer log1(10);
    LogBuffer log2 = log1; // copy constructor is called here
    LogBuffer log3(15);
    log3 = log1; // copy assignment operator is called here

    //printing
    cout << "Log1 length: " << log1.getLength() << endl;
    cout << "Log2 length: " << log2.getLength() << endl;
    cout << "Log3 length: " << log3.getLength() << endl;

    //showing buffer usage
    log1.getBuffer()[0] = 'H';
    log2.getBuffer()[0] = 'e';
    log3.getBuffer()[0] = 'l';
    log3.getBuffer()[1] = 'l';
    log3.getBuffer()[2] = 'o';
    cout << "Log1 buffer[0]: " << log1.getBuffer()[0] << endl;
    cout << "Log2 buffer[0]: " << log2.getBuffer()[0] << endl;
    cout << "Log3 buffer[0]: " << log3.getBuffer()[0] << endl;
    return 0;
}