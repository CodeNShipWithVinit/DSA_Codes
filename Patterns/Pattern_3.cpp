// Question 1.
// for n=3     
// pattern is 
// 1
// 2 2
// 3 3 3

// for n=5
// pattern is 
// 1
// 2 2
// 3 3 3
// 4 4 4 4
// 5 5 5 5 5
// now print for n=6!!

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
            std::cout<<i<<" ";   
        }
        std::cout<<std::endl;
    }
    return 0;
}