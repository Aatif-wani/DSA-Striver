#include <iostream>
using namespace std;
//  void halfdimond(){
//     int n = 3;
//     for (int i =1; i<=n ; i++){
//         for (int j = 0 ; j < i; j++){
//             cout<<"*";
//         }
//         cout<<endl;

//     }
//     for(int i = n -1; i>0;i--){
//                   for(int j = 0; j<i;j++){
                   
//                       cout<<"*";
//                   }
//                   cout<<endl;
//               }

//           }
    void fulldimond( int n){
        
        for(int i = 1; i <= n; i++){
            for(int j =0; j< n - i; j++){
                cout<<" ";
            }
            for(int z =0 ; z< i;z++){
                cout<<"* ";
            }

            cout <<endl;

        }
        for(int i = n; i >0; i--){
            for(int j = n- i; j> 0; j--){
                cout<<" ";
            }
            for(int z =i ; z> 0;z--){
                cout<<"* ";
            }

            cout <<endl;

        }

    }

int main()
{
    // halfdimond();
    fulldimond(5);

   
        }








