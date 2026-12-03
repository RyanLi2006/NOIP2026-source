#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[100005],x[100005],fl[100005];
int c,t;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			memset(fl,0,sizeof(fl));
			int b,k,r;
			cin>>b>>k>>r;
			int now,f=1;
			for(int i=2;i<=n;i++)
			{
				if(k<x[i]&&k>x[i-1])
				{
					now=i;
					break;
				}
			}
			if(k<x[1]) now=1;
			if(k>x[n]) now=n+1;
//			cout<<endl<<now<<" "<<f<<endl;
			while(r>=0)
			{
				r-=abs(x[now]-k);
				k=x[now];
				if(r<0) break;
				if(b>=a[now]) b+=a[now],fl[now]=1;
				else f=-f,fl[now]=2;
				now+=f;
				if(fl[now]==2) break;
				while(now<=n&&now>=1&&fl[now]) now+=f;
//				cout<<b<<" "<<r<<" "<<now<<endl;
				if(fl[now]||now>n||now<1) break;
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
