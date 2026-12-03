#include<bits/stdc++.h>
using namespace std;
typedef long long ll; 
const int N=500005;
struct qiangzhe
{
	ll b,y,r;
	int id;
}qz[N];
struct monsters
{
	ll a,x,sum;
}mon[N];
bool cmp1(qiangzhe a,qiangzhe b)
{
	return a.b<b.b;
}
bool cmp2(qiangzhe a,qiangzhe b)
{
	return a.r<b.r;
}
int c,T,n,q;
ll ans[N];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	if(c==15||c==16||c==17)
	{
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>mon[i].a;
				mon[i].sum=mon[i-1].sum+mon[i].a;
			}
			for(int i=1;i<=n;i++)
			{
				cin>>mon[i].x;
			}
			for(int i=1;i<=q;i++)
			{
				cin>>qz[i].b>>qz[i].y>>qz[i].r;
				ll dis=mon[1].x-qz[i].y;
				if(qz[i].r<dis)
				{
					ans[i]=qz[i].b;
					qz[i].r=-1;
				}
				else
				{
					qz[i].r-=dis;
				}
				qz[i].id=i;
			}
			sort(qz+1,qz+q+1,cmp1);
			for(int i=1,j=1;i<=n+1&&j<=q;j++)
			{
				while(i<=n&&qz[j].b+mon[i-1].sum>=mon[i].a)
				{
					i++;
				}
				ans[qz[j].id]=mon[i-1].sum+qz[j].b;
			}
			sort(qz+1,qz+q+1,cmp2);
			for(int i=1,j=1;i<=n+1&&j<=q;j++)
			{
				while(i<=n&&qz[j].r>=mon[i].x-mon[1].x)
				{
					i++;
				}
				ans[qz[j].id]=min(ans[qz[j].id],mon[i-1].sum+qz[j].b);
			}
			for(int i=1;i<=q;i++)
			{
				cout<<ans[i]<<' ';
			}
			cout<<'\n';
		}
	}
	else
	{
		while(T--)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++)
			{
				cin>>mon[i].a;
				mon[i].sum=mon[i-1].sum+mon[i].a;
			}
			for(int i=1;i<=n;i++)
			{
				cin>>mon[i].x;
			}
			for(int i=1;i<=q;i++)
			{
				cin>>qz[i].b>>qz[i].y>>qz[i].r;
				ans[i]=qz[i].b;
				int l=1,r=n+1;
				while(l<r)
				{
					int mid=l+r>>1;
					if(mon[mid].x>qz[i].y)
					{
						r=mid;
					}
					else
					{
						l=mid+1;
					}
				}
				l-=1;
				while(qz[i].r>0)
				{
					if(mon[l].a>ans[i]&&mon[r].a>ans[i])
					{
						break;
					}
					qz[i].r-=(mon[r].x-qz[i].y);
					if(qz[i].r<0)
					{
						break;
					}
					else if(ans[i]>=mon[r].a)
					{
						ans[i]+=mon[r].a;
						r++;
						while(r<=n&&qz[i].r-(mon[r].x-mon[r-1].x)>=0)
						{
							qz[i].r-=mon[r].x-mon[r-1].x;
							if(mon[r].a>ans[i])
							{
								break;
							}
							ans[i]+=mon[r].a;
							r++;
						}
					}
					if(qz[i].r<=0||r>n)
					{
						break;
					}
					qz[i].r-=(mon[r].x-mon[l].x);
					if(qz[i].r<0)
					{
						break;
					}
					else if(ans[i]>=mon[l].a)
					{
						ans[i]+=mon[l].a;
						l--;
						while(l>=1&&qz[i].r-(mon[l+1].x-mon[l].x)>=0)
						{
							qz[i].r-=mon[l+1].x-mon[l].x;
							if(mon[l].a>ans[i])
							{
								break;
							}
							ans[i]+=mon[l].a;
							l--;
						}
					}
					if(qz[i].r<=0||l<1)
					{
						break;
					}
					qz[i].r-=(qz[i].y-mon[l].x);
				}
				cout<<ans[i]<<' ';
			}
			cout<<'\n';
		}
	}
	return 0;
}
