// Odd Square
// Write a program to print the pattern for the given N number of rows.
// For N = 4
// 1357
// 3571
// 5713
// 7135
// Input Format :
// A single integer: N
// Output Format :
// Required Pattern
// Constraints :
// 0 <= N <= 50
// Sample Input 1 :
// 3
// Sample Output 1 :
// 135
// 351
// 513
// Sample Input 2 :
// 5
// Sample Output 2 :
// 13579
// 35791
// 57913
// 79135
// 91357



#include <iostream>
#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    std::cin>>n;
    std::string s="";
    for(int i=1;i<=2*n;i++)
    {
        if(i%2!=0)
        {
            s=s+to_string(i);
        }
    }
    for(int i=0;i<n;i++)
    {
        cout<<s<<endl;
        char x=s[0];
        s=s.substr(1)+x;
    }
    
    return 0;
}
