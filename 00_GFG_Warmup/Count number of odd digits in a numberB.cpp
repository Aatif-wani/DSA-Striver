#include <iostream>
using namespace std;
int countOddDigit(int n) {
         int count = 0;
         int a;
         while(n != 0){
            a = n % 10;
            if (a % 2 != 0){
                count ++;
             }
             n = n /10;

         }
         
         
         
        return count;

    }
int main(){
cout<<countOddDigit(222);

    
        
}