#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,b,y,r,x,mid,rec;
int leftt,rightt,dir;
int L1,R1,L2,R2,mid1,mid2;
struct mob{
	int a,b;
}s[600024];
int tim[600024],power[600024];
int cf;
bool cmp(mob x1,mob x2)
{
	return x1.b<x2.b;
}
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
			cin>>s[i].a;
		}
		for(int i=1;i<=n;i++)
		{
			cin>>s[i].b;
		}sort(s+1,s+1+n,cmp);
			for(int i=1;i<=q;i++)
			{
				cin>>b>>y>>r;
				cf=0;//comblefailed
				dir=1;
				s[n+1].b=LLONG_MAX;
				leftt=0,rightt=n;
				mid=(leftt+rightt)/2;
				while(rightt-leftt>1)
				{
					//cout<<leftt<<" "<<rightt<<'\n';
					mid=(leftt+rightt)/2;
					if(s[mid].b<=y)leftt=mid;
					else rightt=mid;
				}
				if(leftt==rightt)leftt--;
				if(y>s[n].b)
				{
					rightt=n+1;
					leftt=n;
				}
				if(y<s[1].b)
				{
					rightt=1;
					leftt=0;
				}
				while(1)
				{
					if(cf==2)break;
					if(dir==1&&rightt==n+1)break;
					if(dir==-1&&leftt==0)break;
					if(dir==1)
					{
						r-=(s[rightt].b-y);
						if(r<0)break;
						y=s[rightt].b;
						if(b>=s[rightt].a)
						{
							cf=0;
							b+=s[rightt].a;
							rightt++;
						}
						else
						{
							dir*=-1;
							cf++;
						}
					}
					else if(dir==-1)
					{
						r-=(y-(s[leftt].b));
						if(r<0)break;
						y=s[leftt].b;
						if(b>=s[leftt].a)
						{
							cf=0;
							b+=s[leftt].a;
							leftt--;
						}
						else
						{
							dir*=-1;
							cf++;
						}
					}
					if(r==0)break;
				}cout<<b<<' ';
				rec=b;
			}cout<<'\n';
	}
}
