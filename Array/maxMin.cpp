#include<iostream>
using namespace std;
int getMax(int arr[], int size){
    int max = arr[0];
    for(int i=1;i<size;i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }
    return max;
}

int getMin(int arr[], int size){
    int min = arr[0];
    for(int i=1;i<size;i++){
        if(arr[i] < min){
            min = arr[i];
        }
    }
    return min;
}

int main(){
    int arr[5]={10,20,50,3,65};

    cout<<"Maximum Value:"<<getMax(arr,5)<<endl;
    cout<<"Minimum Value:"<<getMin(arr,5)<<endl;

    return 0;
}