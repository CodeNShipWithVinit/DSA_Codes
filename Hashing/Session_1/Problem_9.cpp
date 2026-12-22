// Implementation of prefix sum Array

#include <bits/stdc++.h>
using namespace std;

int main() {
	int n,query;
	cin>>n>>query;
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
	
	for(int i=0;i<query;i++)
	{
	    int l,r;
	    cin>>l>>r;
	    
	    int sum=0;
	    if(l==0)
	    {
	        sum=prefixSum[r];
	    }
	    else
	    {
	        sum=prefixSum[r]-prefixSum[l-1];
	    }
	    cout<<sum<<" ";
	}
	

}