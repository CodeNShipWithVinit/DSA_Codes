// Largest Subarray whose xor is k 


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
	    prefixXor [i]=prefixXor [i-1]^arr[i];
	}
	
	unordered_map<int,int>mp2;
	mp2[0]=-1;
	int lmax=INT_MIN;
	for(int j=0;j<n;j++)
	{
	    int RHS=prefixXor[j]^k;
	    if(mp2.find(RHS)!=mp2.end())
	    {
	        int i=mp2[RHS]+1;
	        int length=j-i+1;
	        lmax=max(lmax,length);
	    }
	    
	    if(mp2.find(prefixXor[j])==mp2.end())
	    {
	        mp2[prefixXor[j]]=j;
	    }
	}
	
	cout<<lmax;
	
}

