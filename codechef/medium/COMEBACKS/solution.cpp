#include <bits/stdc++.h>
using namespace std;

int main() {
	int t;
	cin>>t;
	while(t--)
	{
	    int n;
	    cin>>n;
	    vector<int>a(n);
	    for(int i=0;i<n;i++)
	    {
	        cin>>a[i];
	    }
	    set<int>mp;
	    int c=0;
	    mp.insert(a[0]);
	    for(int i=1;i<n;i++)
	    {
	        
	        if(mp.count(a[i])==1)
	        {
	            if(a[i-1]!=a[i])
	            {
	               // cout<<a[i]<<" ";
	                c++;
	            }
	        }
	        mp.insert(a[i]);
	    }
	   // for(int i:mp)
	   // {
	   //     cout<<i<<" ";;
	   // }
	    cout<<c<<endl;
	}

}
