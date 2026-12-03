#include <iostream>
using namespace std;
// Solid Right Angle Triangle Pattern

class Solution {
  public:
    void printPattern(int n) {
        // code here
        for(int i = 1; i<=n;i++){
            for(int j = 0; j<i;j++){
                cout<<"* ";
            }
            cout<<endl;
        }
        
    }
};
// Inverted Right Angle Triangle Pattern
class Solution {
  public:
    void rightPattern(int n) {
        // code here
        // code here
              for(int i = n; i>0;i--){
                  for(int j = 0; j<i;j++){
                      cout<<"*";
                  }
                  cout<<endl;
              }

          }
};





 