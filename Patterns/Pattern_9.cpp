// Q1. Print the following pattern for the given number of rows.
// Pattern for N = 4


// The dots represent spaces.


// Input format :
// Integer N (Total no. of rows)
// Output format :
// Pattern in N lines
// Constraints :
// 0 <= N <= 50
// Sample Input 1:
// 5
// Sample Output 1:
//           1
//           232
//          34543
//         4567654
//        567898765
// Sample Input 2:
// 4
// Sample Output 2:
//           1
//           232
//          34543
//         4567654



#include <iostream>
#include<bits/stdc++.h>

int main() {
    int n;
    std::cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=n-i;j++)
        {
            std::cout<<" ";   
        }
        for(int k=0;k<i;k++)
        {
            std::cout<<i+k;   
        }
        for(int l=2*(i-1);l>=i;l--)
        {
            std::cout<<l;   
        }
        std::cout<<std::endl;
    }
    return 0;
}