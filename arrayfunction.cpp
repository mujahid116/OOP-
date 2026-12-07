#include<iostream>
using namespace std;
    void print_array(int arr[],int index){

        if(index>=0){
         arr[index]=0;

        }
        cout<<"Array elements: ";
       
    }
     int main(){ 
        int number[]={1,2,3,4,5};
        int size=5;
        int target_index=3;
        cout<<"Original Array: ";
         for(int i{};i<size;i++){
            cout<<number[i]<<" ";
        }
        cout<<endl;
        print_array(number,target_index);
        cout<<"Modified Array: ";
         for(int i{};i<size;i++){
            cout<<number[i]<<" ";
        }cout<<endl;
        return 0;
     }