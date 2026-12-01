// Question 2. 
// Print the following pattern for the given N number of rows.
// Pattern for N = 3
// A
// BB
// CCC
// Input format :
// Integer N (Total no. of rows)
// Output format :
// Pattern in N lines
// Constraints
// 0 <= N <= 26


// Sample Input 1:
// 7
// Sample Output 1:
// A
// BB
// CCC
// DDDD
// EEEEE
// FFFFFF
// GGGGGGG
// Sample Input 2:
// 6
// Sample Output 2:
// A
// BB
// CCC
// DDDD
// EEEEE
// FFFFFF



#include <iostream>
#include<bits/stdc++.h>

int main() {
    // Write C++ code here
    int n;
    std::cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            std::cout<<char(i+64);   
        }
        std::cout<<std::endl;
    }
    return 0;
}
