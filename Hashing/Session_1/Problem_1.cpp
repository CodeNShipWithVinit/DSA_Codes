// Check if there are any two Equal numbers in an array at a distance less than or equal to k 


// Version-1 (optimised)

#include <bits/stdc++.h>
using namespace std;

vector<pair<int,int>> findPair(int arr[],int n,int k)
{
    unordered_map<int,vector<int>> myMap;
    
    for(int i=0;i<n;i++)
    {
        myMap[arr[i]].push_back(i);
    }
    vector<pair<int,int>> v;
    for(auto i:myMap)
    {
        for(int j=0;j<(i.second).size()-1;j++)
        {
            if(i.second[j+1]-i.second[j]<=k)
            {
                v.push_back({i.second[j],i.second[j+1]});
            }
        }
    }
    
    return v;
}

int main() {

    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];
    }
    int k;
    cin>>k;
    
    vector<pair<int,int>>res=findPair(arr,n,k);
    
    for(auto k:res)
    {
        cout<<k.first<<" "<<k.second<<endl;
    }
    

}

