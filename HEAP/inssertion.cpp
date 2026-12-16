#include<bits/stdc++.h>

using namespace std;
class Heap{
    int arr[100];
    int size;
    public:
    Heap(){
        size = 0;
    }
    void insert(int data){
        size++;
        int index = size;
        arr[index] = data;
        while(index>1){
            int parent = index/2;
            if(arr[parent]<arr[index]){
                swap(arr[parent],arr[index]);
                index = parent;
            }
            else{
                return;
            }
        }
    }
void deleteRoot(){
        if(size==0){
            cout<<"Heap is empty"<<endl;
            return;
        }
        arr[1] = arr[size];
        size--;
        int index = 1;
        while(index<=size){
            int left = 2*index;
            int right = 2*index+1;
            int largest = index;
            if(left<=size && arr[left]>arr[largest]){
                largest = left;
            }
            if(right<=size && arr[right]>arr[largest]){
                largest = right;
            }
            if(largest==index){
                break;
            }
            swap(arr[index],arr[largest]);
            index = largest;
        }
    }
    void print(){
        for(int i=1;i<=size;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
        
    }
};


int main(){
    Heap h;
    h.insert(10);
    h.insert(20);
    h.insert(3);
    h.print();

 return 0;
}