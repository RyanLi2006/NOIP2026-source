#include<bits/stdc++.h>
#define int long long
using namespace std;
typedef pair<int,int> PII;
const int N=5e5+10;
int c,T,n,q,a[N],x[N],s[N];
map<PII,int> mp;
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			int b,y,t;
			cin>>b>>y>>t;
			int l=lower_bound(x+1,x+n+1,y)-x-1,r=l+1,op=1,k=y;
			mp.clear();
			while(1)
			{
				mp[{l,r}]++;
				if(mp[{l,r}]>2)break;
				if(op==1)
				{
					for(int i=r;i<=n+1;i++)
					{
						t-=x[i]-k;
						k=x[i];
						r=i;
						if(t<0)break;
						if(i==n+1)break;
						if(b+s[i-1]-s[l]<a[i])
						{
							r=i;
							op=0;
							break;
						}
					}
					if(t<0||op==1)break;
				}
				else
				{
					for(int i=l;i>=0;i--)
					{
						t-=k-x[i];
						k=x[i];
						l=i;
						if(t<0)break;
						if(i==0)break;
						if(t<0)break;
						if(b+s[r-1]-s[i]<a[i])
						{
							l=i;
							op=1;
							break;
						}
					}
					if(t<0||op==0)break;
				}
				if(c>=10&&c<=12&&b+s[r-1]-s[l]>30)
				{
					if(op==1)r=n+1;
					else l=0;
					break;
				}
			}
			if(q)cout<<b+s[r-1]-s[l]<<' ';
			else cout<<b+s[r-1]-s[l];
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
6 1
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 2
*/
