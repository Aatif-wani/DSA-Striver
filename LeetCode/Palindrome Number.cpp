#include <iostream>
#include<string>
using namespace std;
bool isPalindrome(int x) {
    int count = 1;
    int original = x;
    if (x < 0){
        return false;

    }
    if(x /10 == 0){
        return true;

    }
    
        while(x/10 != 0){
            x = x /10;
            count++;
        }
        string a;
        x = original;
        for(int i =0 ; i<count ;i++){
        a = a + to_string(x % 10);
            x = x /10;
    }


    if(to_string(original) == a){
        return true;
    }
    else{
        return false;
    }
    }

int main(){
    if(isPalindrome(-121)){
        cout<<"IS palindrome"<<endl;
    }
    else{
        cout<<"not a palindrome"<<endl;
    }

}
     
