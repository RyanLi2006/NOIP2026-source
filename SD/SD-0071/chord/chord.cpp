#include <bits/stdc++.h> 
using namespace std;
#define int long long
signed main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t,a,b;
	cin>>c>>t;
	while (t--)
	{
		cin>>a>>b;
		if (a==b)
		{cout<<a<<'\n';
		continue;
		}
		int ans=9e18;
		int d=abs(a-b);
		vector<int>f;
		for (int i=1;i*i<=d;i++)
		{
			if (d%i==0)
			{
				f.push_back(i);
				if (i*i!=d)
				{
					f.push_back(d/i);
				}
			}
			
		}
		for (int i=0;i<f.size();i++)
		{
			int x=f[i];
//			cerr<<x<<' ';
			int a_=(a+x-1)/x,b_=(b+x-1)/x;
//			cerr<<a_<<' '<<b_<<'\n';
			ans=min(ans,a_*b_*x);
		}
//		cerr<<'\n';
		cout<<ans<<'\n';
	}
	return 0;
}
