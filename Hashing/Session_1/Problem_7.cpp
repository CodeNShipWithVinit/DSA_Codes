// Count of Pairs whose sum is divisible by k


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
	
	unordered_map<int,int> mp;
	int count=0;
	for(int i=0;i<n;i++)
	{
	    int mod=arr[i]%k;
            int target=k-mod;
            target=target%k;
            count+=mp[target];
            mp[arr[i]%k]++;
	}
	cout<<count;

}

