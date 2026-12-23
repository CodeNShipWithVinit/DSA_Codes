// Count of Subarrays whose sum is k 


#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,k;
	cin>>n>>k;
	int arr[n];
	for(int i=0;i<n;i++)
	{
	    cin>>arr[i];
	}
	
    int prefixSum[n];
    prefixSum[0]=arr[0];
	for(int i=1;i<n;i++)
	{
	    prefixSum[i]=prefixSum[i-1]+arr[i];
	}
	
	unordered_map<int,int> mp;
	mp[0]++;
	int count=0;
	for(int i=0;i<n;i++)
	{
	    int r=prefixSum[i]-k;
	    count+=mp[r];
	    mp[prefixSum[i]]++;
	}
	
	cout<<count<<" ";
	

}
