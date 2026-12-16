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
	    map<int,int>mp;
	    for(int i=0;i<n;i++)
	    {
	        cin>>a[i];
	        mp[a[i]]++;
	    }
	    int sum=0;
	    for(auto i:mp)
	    {
	        if(i.second>=2)
	        {
	            sum+=i.second;
	        }
	    }
	    int ans=n-sum;
	    if(ans<=2)
	    {
	        cout<<n<<endl;
	    }
	    else
	    {
	        cout<<sum+2<<endl;
	    }
	}

}
