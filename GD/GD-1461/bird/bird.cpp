#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=(int)(1e9+7);
int po(int x,int y)
{
	int ans=1;
	while(y)
	{
		if(y&1) ans=ans*x%mod;
		x=x*x%mod;
		y>>=1;
	}
	return ans;
}
int a[5050],b[5050],d[5050];
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		vector<int> v;
		v.push_back(0);
		int n,p,b1=1,b2=1;
		cin>>n>>p;
		set<vector<int> > s;
		for(int i=1;i<=n;++i)
		{
			cin>>a[i];
			b[i]=b[i-1]+a[i];
			v.push_back(a[i]);
			if(a[i]!=i) b1=0;
			if(a[i]!=0) b2=0;
		}
		s.insert(v);
		int ans=po(p,b[n]);
		for(int i=1;i<=n;++i)
		{
			for(int j=1;j+i-1<=n;++j)
			{
				for(int k=j;k<=j+i-1;++k)
				{
					vector<int> v1;
					v1.push_back(0);
					int ccc=0;
					for(int q=1;q<=n;++q)
					{
						if(q<=j+i-1&&q>=j) d[q]=k;
						else d[q]=a[q];
						ccc+=d[q];
						v1.push_back(d[q]);
					}
					if(s.count(v1)) continue;
					s.insert(v1);
					ans+=po(p,ccc);
					ans%=mod;
				}
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
