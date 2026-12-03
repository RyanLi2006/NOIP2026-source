#include <bits/stdc++.h>
using namespace std;
long long a[500001], now;
int x[500001];
int pre[500001], nxt[500001];
int q[500005], siz=0, l, r, id, nowl, nowr, mid, i;
int n, Q;
bool flag, xiang;
int main()
{
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	int c, T;
	scanf("%d", &c);
	scanf("%d", &T);
	a[0]=2e9+1;
	while(T--) 
	{
		scanf("%d", &n);
		scanf("%d", &Q);
		for(i = 1; i<=n; ++i)
		{
			scanf("%lld", &a[i]);
		}
		for(i = 1; i<=n; ++i)
		{
			scanf("%d", &x[i]);
		}
		siz=1;
		q[siz]=0;
		for(i = 1; i<=n; ++i)
		{
			l = 2, r = siz, id = 1, now = a[i]*2;
			while(l<=r)
			{
				mid = (l+r)>>1;
				if(a[q[mid]]>now)
				{
					id=mid;
					l=mid+1;
				}
				else
				{
					r=mid-1;
				}
			}
			pre[i]=q[id];
			while(a[q[siz]]<=a[i])
			{
				--siz;
			}
			q[++siz]=i;
		}
		siz=1;
		q[siz]=0;
		for(i = n; i>=1; --i)
		{
			l = 2, r = siz, id = 1, now = a[i]*2;
			while(l<=r)
			{
				mid = (l+r)>>1;
				if(a[q[mid]]>now)
				{
					id=mid;
					l=mid+1;
				}
				else
				{
					r=mid-1;
				}
			}
			nxt[i]=(q[id] ? q[id] : n+1);
			while(a[q[siz]]<=a[i])
			{
				--siz;
			}
			q[++siz]=i;
		}
		for(i = 1; i<=n; i++)
		{
			a[i]+=a[i-1];
		}
		long long b, y, tim;
		while(Q--)
		{
			scanf("%lld", &b);
			scanf("%lld", &y);
			scanf("%lld", &tim);
			l = 1, r = n, id = 0;
			while(l<=r)
			{
				mid = (l+r)>>1;
				if(x[mid]<y)
				{
					id=mid;
					l=mid+1;
				}
				else
				{
					r=mid-1;
				}
			}
			if(id==n)//最右边遇不到人 
			{
				cout << b << " ";
				continue;
			}
			nowl = id, nowr = id+1;//当前左边和右边能到达的敌人 
			if(x[nowr]-y>tim)//第一个怪都遇不到 
			{
				cout << b << " ";
				continue;
			}
			tim-=x[nowr]-y;
			flag = false;
			while(b>=a[nowr]-a[nowr-1])
			{
				b+=a[nowr]-a[nowr-1];
				if(nxt[nowr]==n+1 || x[nxt[nowr]]-x[nowr]>tim)//如果后面的可以直接开创/走不到下一个有实力的，出去并直接二分 
				{
					flag=true;
					break;
				}
				b+=a[nxt[nowr]-1]-a[nowr];//创 
				tim-=x[nxt[nowr]]-x[nowr];
				nowr=nxt[nowr];
			}
			if(flag)
			{
				l = nowr+1, r = nxt[nowr]-1, id = nowr, now=x[nowr]+tim;
				while(l<=r)
				{
					mid = (l+r)>>1;
					if(x[mid]<=now)
					{
						id=mid;
						l=mid+1;
					}
					else
					{
						r=mid-1;
					}
				}
				b+=a[id]-a[nowr];
				cout << b << " ";
				continue;
			}
			xiang=false;//false为左，true为右
			while(1)
			{
				if(!xiang)
				{
					if(x[nowr]-x[nowl]>tim || b<a[nowl]-a[nowl-1])//走不到了，撤/打不过，撤 
					{
						break;
					}
					tim-=x[nowr]-x[nowl];
					while(b>=a[nowl]-a[nowl-1])
					{
						b+=a[nowl]-a[nowl-1];
						if(!pre[nowl] || x[nowl]-x[pre[nowl]]>tim)//如果后面的可以直接开创/走不到下一个有实力的，出去并直接二分 
						{
							flag=true;
							break;
						}
						b+=a[nowl-1]-a[pre[nowl]];//创 
						tim-=x[nowl]-x[pre[nowl]];
						nowl=pre[nowl];
					}
					if(flag)
					{
						l = pre[nowl]+1, r = nowl-1, id = nowl, now=x[nowl]-tim;
						while(l<=r)
						{
							mid = (l+r)>>1;
							if(x[mid]>=now)
							{
								id=mid;
								r=mid-1;
							}
							else
							{
								l=mid+1;
							}
						}
						b+=a[nowl-1]-a[id-1];
						break;
					}
				}
				else
				{
					if(x[nowr]-x[nowl]>tim || b<a[nowr]-a[nowr-1])//走不到了，撤/打不过，撤 
					{
						break;
					}
					tim-=x[nowr]-x[nowl];
					while(b>=a[nowr]-a[nowr-1])
					{
						b+=a[nowr]-a[nowr-1];
						if(nxt[nowr]==n+1 || x[nxt[nowr]]-x[nowr]>tim)//如果后面的可以直接开创/走不到下一个有实力的，出去并直接二分 
						{
							flag=true;
							break;
						}
						b+=a[nxt[nowr]-1]-a[nowr];//创 
						tim-=x[nxt[nowr]]-x[nowr];
						nowr=nxt[nowr];
					}
					if(flag)
					{
						l = nowr+1, r = nxt[nowr]-1, id = nowr, now=x[nowr]+tim;
						while(l<=r)
						{
							mid = (l+r)>>1;
							if(x[mid]<=now)
							{
								id=mid;
								l=mid+1;
							}
							else
							{
								r=mid-1;
							}
						}
						b+=a[id]-a[nowr];
						break;
					}
				}
				xiang=!xiang;//转向 
			}
			cout << b << " ";
		}
		cout << '\n';
	}
	return 0;
} 
