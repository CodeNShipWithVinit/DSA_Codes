// Q2.Print the following pattern for the given number of rows.
// Note: N is always odd.
// Pattern for N = 5


// The dots represent spaces.


// Input format :
// N (Total no. of rows and can only be odd)
// Output format :
// Pattern in N lines
// Constraints :
// 1 <= N <= 49
// Sample Input 1:
// 5
// Sample Output 1:
//   *
//  ***
// *****
//  ***
//   *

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
        for(int k=1;k<=(2*i)-1;k++)
        {
            std::cout<<"*";   
        }
        std::cout<<std::endl;
        
    }
    for(int i=n-1;i>=1;i--)
    {
        for(int j=n-1;j>=i;j--)
        {
            std::cout<<" ";   
        }
        for(int k=(2*i)-1;k>=1;k--)
        {
            std::cout<<"*";   
        }
        std::cout<<std::endl;
        
    }
    return 0;
}
