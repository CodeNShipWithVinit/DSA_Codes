// Valid Anagrams

#include <bits/stdc++.h>
using namespace std;

int main() {
	
	string a;string b;
	cin>>a>>b;
	
	unordered_map<char,int> mp;
	
	for(int i=0;i<a.size();i++)
	{
	    mp[a[i]]++;
	}
	for(int i=0;i<b.size();i++)
	{
	    mp[b[i]]--;
	    if(mp[b[i]]==0)
	    {
	        mp.erase(b[i]);
	    }
	}
	
	if(mp.empty())
	{
	    cout<<"true";
	}
	else
	{
	    cout<<"false";
	}
}