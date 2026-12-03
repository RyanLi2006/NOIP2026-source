#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=6e5;
int T,c;
int n,q;
struct guai{
	ll a,x;
	bool ko;
}g[N];
ll b,y,r;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)	cin>>g[i].a;
		for(int i=1;i<=n;i++)	cin>>g[i].x;
		for(int i=0;i<=N;i++)	g[i].ko=0;
		while(q--)
		{
			cin>>b>>y>>r;
			bool ok=0;
			ll dq;
			for(int i=1;i<=n;i++)
			{
				if(g[i].x>=y)
				{
					dq=i;
					ok=1;
					break;
				}
			}
			bool fx=1;
			ll gq=y;
			ll zl=g[dq].a,zr=g[dq].a;
			while(dq<=n&&dq>=1)
			{
				if(ok==0)
				{
					break;
				}
				if(zl>b&&zr>b)
				{
					break;
				}
				r=r-abs(g[dq].x-gq);
				if(r<0)
				{
					break;
				}
				gq=g[dq].x;
				if(b>=g[dq].a)
				{
					b+=g[dq].a;
					g[dq].ko=1;
				}
				else
				{
					if(fx==1)
					{
						fx=0;
					}
					else
					{
						fx=1;
					}
				}
				if(fx)
				{
					while(!g[dq].ko&&dq<=n);
					{
						dq++;
					}
					zr=g[dq].a;
				}
				else
				{
					while(!g[dq].ko&&dq>0);
					{
						dq--;
					}
					zl=g[dq].a;
				}
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
