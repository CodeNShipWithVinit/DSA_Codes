// Print the following pattern for the given N number of rows.
// Pattern for N = 4
// A
// B C
// C D E
// D E F G
// Input format :
// Integer N (Total no. of rows)
// Output format :
// Pattern in N lines
// Constraints
// 0 <= N <= 13
// Sample Input 1:
// 5
// Sample Output 1:
// A
// B C
// C D E
// D E F G
// E F G H I


#include <iostream>
#include<bits/stdc++.h>

int main() {
    // Write C++ code here
    int n;
    std::cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=0;j<i;j++)
        {
            std::cout<<char(i+j+64)<<" ";   
        }
        std::cout<<std::endl;
    }
    return 0;
}