// Q2.Print the following pattern for the given number of rows.
// Pattern for N = 5
// E
// D E
// C D E
// B C D E
// A B C D E
// Input format :
// N (Total no. of rows)
// Output format :
// Pattern in N lines
// Constraints
// 0 <= N <= 26
// Sample Input 1:
// 8
// Sample Output 1:
// H
// G H
// F G H
// E F G H
// D E F G H
// C D E F G H
// B C D E F G H
// A B C D E F G H



#include <iostream>
#include<bits/stdc++.h>

int main() {
    int n;
    std::cin>>n;
    for(int i=n;i>=1;i--)
    {
        for(int j=0;j<=n-i;j++)
        {
            std::cout<<char(i+j+64)<<" ";   
        }
        std::cout<<std::endl;
    }
    return 0;
}
