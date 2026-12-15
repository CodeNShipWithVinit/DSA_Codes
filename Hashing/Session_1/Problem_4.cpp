// Count of Pairs whose absolute difference is K 


#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,target;
	cin>>n>>target;
	int arr[n];
	for(int i=0;i<n;i++)
	{
	    cin>>arr[i];
	}
	
	unordered_map<int,int> mp;
	int count=0;
	for(int i=0;i<n;i++)
	{
	    if(mp.find(target-arr[i])!=mp.end())
	    {
	        count+=mp[arr[i]+target];
	        count+=mp[arr[i]-target];
	    }
	    mp[arr[i]]++;
	}
	cout<<count;

}

