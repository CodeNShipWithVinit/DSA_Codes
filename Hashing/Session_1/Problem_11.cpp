// Length of largest and smallest Subarray whose sum is k 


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
	unordered_map<int,int>mp2;
	mp[0]=-1;
	mp2[0]=-1;
	int lmin=INT_MAX;
	int lmax=INT_MIN;
	for(int j=0;j<n;j++)
	{
	    int RHS=prefixSum[j]-k;
	    if(mp.find(RHS)!=mp.end())
	    {
	        int i=mp[RHS]+1;
	        int length=j-i+1;
	        lmin=min(lmin,length);
	    }
	   mp[prefixSum[j]]=j;
	    
	    if(mp2.find(RHS)!=mp2.end())
	    {
	        int i=mp2[RHS]+1;
	        int length=j-i+1;
	        lmax=max(lmax,length);
	    }
	    
	    if(mp2.find(prefixSum[j])==mp2.end())
	    {
	        mp2[prefixSum[j]]=j;
	    }
	}
	
	if(lmax==INT_MIN)
	{
	    cout<<-1<<" "<<-1;
	}
	else
	{
	    cout<<lmax<<" "<<lmin;
	}
	
	

}


