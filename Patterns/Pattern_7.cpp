// Print the following pattern for the given N number of rows.
// Pattern for N = 4
// The dots represent spaces.
// Input format :
// Integer N (Total no. of rows)

// Output format :
// Pattern in N lines

// Constraints
// 0 <= N <= 50

// Sample Input 1:
// 3

// Sample Output 1:
//      1 
//     12
//   123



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
        for(int k=1;k<=i;k++)
        {
            std::cout<<k;   
        }
        std::cout<<std::endl;
    }
    return 0;
}