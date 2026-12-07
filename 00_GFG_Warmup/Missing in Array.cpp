#include <iostream>
using namespace std;
int arrsum(int arr[], int n){
    int sum = 0;
    for(int i=0 ; i<n; i++){
       sum = sum + arr[i];
       

    }
    return sum;

}
int sum (int n ){
    int sum = 0; 
    for (int i = 1; i <= n +1 ; i++){
        sum += i;
    }
    return sum;
}

int main() {
    int arr[] ={1};
    int n = sizeof(arr) / sizeof(arr[0]);
    int a = arrsum(arr, n);
    int b = sum(n);
    cout<<"the missing element in the array is:"<< (b -a);

}
