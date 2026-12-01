// 1.create  the given pattern 
// 000000
// 000000
// 000000
// 000000

#include <iostream>
#include<bits/stdc++.h>

int main() {
    int n,m;
    std::cin>>n>>m;
    for(int i=0;i<n;i++)
    {
        for(int j=0;j<m;j++)
        {
            std::cout<<"0";   
        }
        std::cout<<std::endl;
    }
    return 0;
}


