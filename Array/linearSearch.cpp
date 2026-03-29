#include<iostream>
using namespace std;

bool search(int arr[], int size, int element){
    for(int i=0;i<size;i++){
        if(arr[i] == element){
            return true;
        }
    }
    return false;
}

int main(){
    int key;
    int arr[10] = {12,89,58,46,97,102,99,23,57,82};
    cout<<"Enter Element to search :"<<endl;
    cin>> key;
    bool found = search(arr,10,key);
    if(found){
        cout<<"Element is Present"<<endl;
    }
    else{
        cout<<"Element is Not Present"<<endl;
    }
    return 0;
}