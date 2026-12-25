// Count of Subarrays whose xor is k 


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
	
    int prefixXor[n];
    prefixXor[0]=arr[0];
	for(int i=1;i<n;i++)
	{
	    prefixXor[i]=prefixXor [i-1]^arr[i];
	}
	
	unordered_map<int,int> mp;
	mp[0]++;
	int count=0;
	for(int i=0;i<n;i++)
	{
	    int r=prefixXor[i]^k;
	    count+=mp[r];
	    mp[prefixXor[i]]++;
	}
	
	cout<<count<<" ";
	

}