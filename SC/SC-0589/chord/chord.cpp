#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;cin>>c>>t;
	while(t--)
	{
		vector<int>v;
		int a,b,ans=1e18;cin>>a>>b;
		if(a>b)swap(a,b);
		if(b-a==1)
		{
			cout<<a*b<<"\n";
			continue;
		}
		if(b-a==0)
		{
			cout<<b<<"\n";
			continue;
		}
		int c=b-a,tmp=c;
		for(int i=1;i*i<=c;i++)
		{
			if(c%i==0)
			{
				int it=i;
				int nb=b+(b%it==0?0:it-b%it);
				int na=a+nb-b;
				ans=min(ans,na*nb/__gcd(na,nb));
				it=c/i;
				nb=b+(b%it==0?0:it-b%it);
				na=a+nb-b;
				ans=min(ans,na*nb/__gcd(na,nb));
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}
//34mins 