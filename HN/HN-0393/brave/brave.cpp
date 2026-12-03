#include<bits/stdc++.h>
typedef int int32;
#define int long long
using namespace std;
/*
HN-0393
luogu uid: 792595(wbw_121124)
压力我好玩吗?
真·大惊喜
假·大压力

期望复杂度nq

qwq
awa
AmA
喵~

我讨厌同班信息组同学

ccf t1出得太好了:-(

```bash
noilinux@noilinux-RG-RCD6000:~/HN-0393/chord$ rg

Command 'rg' not found, but can be installed with:

sudo apt install ripgrep
```

imangre

10:29
*/
const int N = 5e5 + 5;
int c,t,n,q,a[N],b[N],maxi,sum[N];
signed main()
{
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		maxi=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			maxi=max(maxi,a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
			cin>>b[i];
		b[0]=LLONG_MIN;
		while(q--)
		{
			int x,y,z;
			cin>>x>>y>>z;
			int l=lower_bound(b,b+1+n,y)-b-1,
				r=l+1;
			if(r==n+1)
				cout<<x<<' ';
			else
			{
				int d=1;
				while(true)
				{
					if(maxi<=x)
					{
						if(d==1)
						{
							if(r==n+1)
								break;
							int L=r-1,R=n+1;
							while(L+1<R)
							{
								int mid=(L+R)>>1;
								if(b[mid]-y<=z)
									L=mid;
								else
									R=mid;
							}
							L=max<int>(r-1,min(L,n));
							x+=sum[L]-sum[r-1];
						}
						else
						{
							if(!l)
								break;
							int L=0,R=l+1;
							while(L+1<R)
							{
								int mid=(L+R)>>1;
								if(y-b[mid]<=z)
									R=mid;
								else
									L=mid;
							}
							R=max<int>(1,min(l+1,R));
							x+=sum[l]-sum[R-1];
						}
						break;
					}
					if(d==1&&x>=a[r])
					{
						if(b[r]-y<=z)
						{
							z-=b[r]-y;
							x+=a[r];
							y=b[r];
							r++;
							if(r==n+1)
								break;
							continue;
						}
						break;
					}
					if(d==-1&&x>=a[l])
					{
						if(y-b[l]<=z)
						{
							z-=y-b[l];
							x+=a[l];
							y=b[l];
							l--;
							if(!l)
								break;
							continue;
						}
						break;
					}
					if(d==1&&x>=a[l])
					{
						if(!l)
							break;
						z-=2*(b[r]-y);
						d=-1;
						continue;
					}
					if(d==-1&&x>=a[r])
					{
						if(r==n+1)
							break;
						z-=2*(y-b[l]);
						d=1;
						continue;
					}
					break;
				}
				cout<<x<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}