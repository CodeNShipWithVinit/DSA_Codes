// Count of Pairs whose sum is divisible by 5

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
	    int mod=arr[i]%5;
            int target=5-mod;
            target=target%5;
            count+=mp[target];
            mp[arr[i]%5]++;
	}
	cout<<count;

}
