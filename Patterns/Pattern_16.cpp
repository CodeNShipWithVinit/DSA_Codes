// 3.Hollow Full Pyramid

#include <iostream>
#include<bits/stdc++.h>

int main() {
    int n;
    std::cin>>n;
    for(int i=1;i<=n;i++)
    {
        for(int j=n;j>=i;j--)
        {
           std::cout<<" ";
        }
        for(int k=1;k<=(2*i)-1;k++)
        {
            if(i==1 || k==1 || i==n || k==(2*i)-1)
            {
                std::cout<<"*";
            }
            else
            {
                std::cout<<" ";
            }
        }
        std::cout<<std::endl;
    }
    
    return 0;
}
