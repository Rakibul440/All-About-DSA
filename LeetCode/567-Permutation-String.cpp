#include <iostream>
#include <bits/stdc++.h>

using namespace std;


bool checkInclusion(string s1, string s2){

    void perm(string s1, int k, string s2){

        static vector<int> A(s1.size(),0);
        static vector<char> res(s1.size());

        int i;
        if(s1[k] == '\0'){
            res[k] = '\0';
            cout << res << endl;

        }else{
            for (i = 0; s1[i]!= '\0'; i++)
            {
                if(A[i] == 0){

                    res[k] = s1[i];
                    A[i] = 1;
                    perm(s1,k+1,s2);
                    A[i] = 0;
                }
            }
            
        }
    }
        
}

int main(){

    char str[10] = "rak";

    return 0;
}

// void perm(string s1, int k){
//     // static int A[100] = {0};
//     // static char res[100];
//     static vector<int> A(s1.size(),0);
//     static vector<char> res(s1.size());

//     int i;
//     if(s1[k] == '\0'){
//         res[k] = '\0';
//         cout << res << endl;
//     }else{
//         for (i = 0; s1[i]!= '\0'; i++)
//         {
//             if(A[i] == 0){

//                 res[k] = s1[i];
//                 A[i] = 1;
//                 perm(s1,k+1);
//                 A[i] = 0;
//             }
//         }
        
//     }
// }