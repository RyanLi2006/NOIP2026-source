#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>a>>b;
		if(a==b){cout<<a<<endl;continue;}
		if(a>b)swap(a,b);
		b-=a;ans=1e18;
		if(b<=a)a=b*((a-1)/b+1);
		else
		{
			for(int i=1;i*i<b;i++)
				if(b%i==0)
				{
					if(i>=a)ans=min(ans,i);
					if(b/i>=a)ans=min(ans,b/i);
				}
			a=ans;
		}
		cout<<a*(a+b)/__gcd(a,a+b)<<endl;
	}
	return 0;
}

