// 1. Hollow Inverted-Half Pyramid

#include <iostream>
#include<bits/stdc++.h>

int main() {
    int n;
    std::cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=n;j>=i;j--)
        {
            if(i==1 || j==n || j==i)
            {
                std::cout<<"* ";
            }
            else
            {
                std::cout<<"  ";
            }
        }
        std::cout<<std::endl;
    }
    
    return 0;
}