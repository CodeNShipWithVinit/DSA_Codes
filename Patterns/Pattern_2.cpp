// 2.create the given pattern 
// 0
// 00
// 000
// 0000

#include <iostream>
#include<bits/stdc++.h>

int main() {
    int n;
    std::cin >>n;
    for(int i=1;i<=n; i++)
    {
        for(int j=1;j<=i; j++)
        {
            std::cout<<"0";   
        }
        std::cout<<std::endl;
    }
    return 0;
}
