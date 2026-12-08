// 2. Inverted Full Pyramid

#include <iostream>
#include<bits/stdc++.h>

int main() {
    int n;
    std::cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<i;j++)
        {
           std::cout<<" ";
        }
        for(int j=n;j>=i;j--)
        {
           std::cout<<"* ";
        }
        std::cout<<std::endl;
    }
    
    return 0;
}