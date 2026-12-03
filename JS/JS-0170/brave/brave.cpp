#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=500010;
struct node{
	int x,a;
}e[N];
int c,t,n,q,pre[N],la[N],pos[N];
bool cmp(node x,node y)
{
	return x.x<y.x;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		pre[0]=0; la[n+1]=0;
		for(int i=1;i<=n;i++)
		{
			cin>>e[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>e[i].x;
			pos[i]=e[i].x;
		}
		sort(e+1,e+1+n,cmp);
		sort(pos+1,pos+1+n);
		for(int i=1;i<=n;i++)
			pre[i]=pre[i-1]+e[i].a;
		for(int i=n;i>=1;i--)
			la[i]=la[i+1]+e[i].a;
		while(q--)
		{
			int b,tt,y;
			cin>>b>>y>>tt;
			int r=lower_bound(pos+1,pos+1+n,y)-pos;
			if(y>pos[n])
			{
				cout<<b<<" ";
				continue;
			}
			int l=r-1;
			int op=1,lastr=l,lastl=r;
			//cout<<l<<" "<<lastl<<" "<<r<<" "<<lastr<<endl;
			while(tt>0)
			{
				if(op==1)
				{
					if(r>n) break;
					while(e[r].x-y<=tt and b+pre[r-1]-pre[lastr]>=e[r].a)
					{
						r++;
						if(r>n)
						{
							break;
						}
					}
					b+=pre[r-1]-pre[lastr];
					lastr=r-1;
					tt-=e[r].x-y;
					y=e[r].x;
					if(r>n)
					{
						break;
					}
				}
				else
				{
					if(l<=0) break;
					while(y-e[l].x<=tt and b+la[l+1]-la[lastl]>=e[l].a)
					{
						l--;
						if(l<=0)
						{
							break;
						}
					}
					b+=la[l+1]-la[lastl];
					lastl=l+1;
					tt-=y-e[l].x;
					y=e[l].x;
					if(l<=0)
					{
						break;
					}
				}
				op=op^1;
				if(e[l].a>b and e[r].a>b)
					break;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
