// Count of largest and smallest Subarray whose sum is k 

#include <bits/stdc++.h>
using namespace std;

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
	
   int maxSize=INT_MIN,cntA=0;
   int minSize=INT_MAX,cntB=0;
   
   for(int i=0;i<n;i++)
   {
       int sum=0;
       for(int j=i;j<n;j++)
       {
           sum+=arr[j];
           if(sum==k)
           {
               if(maxSize<j-i+1)
               {
                   maxSize=j-i+1;
                   cntA=1;
               }
               else if(maxSize==j-i+1)
               {
                   cntA++;
               }
               
               
               if(minSize>j-i+1)
               {
                   minSize=j-i+1;
                   cntB=1;
               }
               else if(minSize==j-i+1)
               {
                   cntB++;
               }
           }
       }
   }
   
   cout<<cntA<<" "<<cntB;
}
