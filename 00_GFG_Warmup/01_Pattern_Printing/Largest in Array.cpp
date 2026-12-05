#include <iostream>
using namespace std;
int main(){
    int arr[3];
    int a;
    for(int i = 0; i < 3; i++){
        cout<<"Enter the numer of the array:";
        cin>>arr[i];
     }
    int largest = arr[0];
    for(int i = 1; i < 3; i++){
        if(largest < arr[i]){
            largest = arr[i];
        }
        
    }
    cout<<"The largest element is:"<<largest<<endl;
    int second = -1;
    for(int i = 0; i < 3; i++){
        if(arr[i] < largest && arr[i] > second){
            second = arr[i];
        }
         
        
    }
        cout<<"The 2nd largest element is:"<<second<<endl;






     





}