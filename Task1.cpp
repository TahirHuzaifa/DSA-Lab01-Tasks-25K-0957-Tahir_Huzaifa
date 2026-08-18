/*
    author: Tahir Huzaifa
*/
#include <bits/stdc++.h>
using namespace std;


class DataArchive{
    public:
    int* arr;
    int size;
    DataArchive(int size){
        arr = new int[size];
        this->size = size;
    }

    DataArchive(const DataArchive& other){
        arr = new int[other.size];
        this->size = other.size;
        for(int i = 0; i < other.size; i++){
            arr[i] = other.arr[i];
        }
    }

    ~DataArchive(){
        delete[] arr;
    }

};
int main(){
    //example usage
    DataArchive archive1(5);
    DataArchive archive2 = archive1; // copy constructor is called here

    for(int i = 0; i < archive1.size; i++){
        archive1.arr[i] = i;
    }
    cout << "Archive 1: ";
    for(int i = 0; i < archive1.size; i++){
        cout << archive1.arr[i] << " "; // should print 0 1 2 3 4
    }
    cout << endl;
    cout << "Archive 2: ";
    for(int i = 0; i < archive2.size; i++){
        archive2.arr[i] = 0; // to remove garbage values
        cout << archive2.arr[i] << " "; // should print 0 0 0 0 0
    }
    cout << endl;

    return 0;
}