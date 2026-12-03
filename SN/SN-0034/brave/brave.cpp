#include<bits/stdc++.h>
using namespace std;
#define intt __int128
#define endl '\n'

inline long long read()
{
	long long x = 0,f = 1;
	char ch = getchar();
	while('0'>ch||ch>'9')
	{
		if(ch=='-')
		{
			f = -1;
		}
		ch = getchar();
	}
	while('0'<=ch&&ch<='9')
	{
		x = (x<<3) + (x<<1) + ch - '0';
		ch = getchar();
	}
	return x * f;
}

const long long inf = 1e18,N = 5e5 + 10;

int n,m,a[N],b[N],LG[N];
long long s[N],st1[21][N],st2[21][N];

inline long long query1(int l,int r)
{
	int k = LG[r-l+1];
	return max(st1[k][l],st1[k][r-(1ll<<k)+1]);
}

inline long long query2(int l,int r)
{
	int k = LG[r-l+1];
	return max(st2[k][l],st2[k][r-(1ll<<k)+1]);
}

inline int queryr(int it,long long vul)
{
	int l = it,r = n,ans = it - 1;
	long long c = vul - s[it-1];
	while(l<=r)
	{
		int mid = (l+r)>>1;
		if(query1(it,mid)<=c)
		{
			ans = max(ans,mid),l = mid + 1;
		}
		else
		{
			r = mid - 1;
		}
	}
	return ans;
}

inline int queryl(int it,long long vul)
{
	int l = 1,r = it,ans = it + 1;
	long long c = vul + s[it];
	while(l<=r)
	{
		int mid = (l+r)>>1;
		if(query2(mid,it)<=c)
		{
			ans = min(ans,mid),r = mid - 1;
		}
		else
		{
			l = mid + 1;
		}
	}
	return ans;
}

inline long long slove(int it,long long vul,long long lim)
{
	int l = lower_bound(b+1,b+1+n,it) - b - 1,r = lower_bound(b+1,b+1+n,it) - b,op = 1;
	array<int,2> l1 = {-1e9,-1e9},l2 = {-1e9,-1e9};
	while(true)
	{
		array<int,2> ll = {l,r};
		if(ll==l1&&ll==l2)
		{
			return vul;
		}
		if(op==1)
		{
			if(r==n+1)
			{
				return vul;
			}
			else
			{
				int nxt = queryr(r,vul);
				if(nxt==r-1)
				{
					int len = b[r] - it;
					if(lim>len)
					{
						it = b[r],op = 0,lim -= len;
					}					
					else
					{
						return vul;
					}
				}
				else if(b[nxt]-it<=lim)
				{
					vul += s[nxt] - s[r-1];
					if(nxt==n)
					{
						return vul;
					}
					else
					{
						int len = b[nxt+1] - it;
						if(len<lim)
						{
							lim -= len,op = 0,it = b[r=(nxt+1)];
						}
						else
						{
							return vul;
						}
					}
				}
				else
				{
					int L = r,R = nxt,ans = r - 1;
					while(L<=R)
					{
						int mid = (L+R)>>1;
						if(b[mid]-it<=lim)
						{
							ans = max(ans,mid),L = mid + 1;
						}
						else
						{
							R = mid - 1;
						}
					}
					return vul + s[ans] - s[r-1];
				}
			}
		}
		else
		{
			if(l==0)
			{
				return vul;
			}
			else
			{
				int nxt = queryl(l,vul);
				if(nxt==l+1)
				{
					int len = it - b[l];
					if(lim>len)
					{
						it = b[l],op = 1,lim -= len;
					}					
					else
					{
						return vul;
					}
				}
				else if(it-b[nxt]<=lim)
				{
					vul += s[l] - s[nxt-1];
					if(nxt==1)
					{
						return vul;
					}
					else
					{
						int len = it - b[nxt-1];
						if(len<lim)
						{
							lim -= len,op = 1,it = b[l=(nxt-1)];
						}
						else
						{
							return vul;
						}
					}
				}
				else
				{
					int L = nxt,R = l,ans = l + 1;
					while(L<=R)
					{
						int mid = (L+R)>>1;
						if(it-b[mid]<=lim)
						{
							ans = min(ans,mid),R = mid - 1;
						}
						else
						{
							L = mid + 1;
						}
					}
					return vul + s[l] - s[ans-1];
				}
			}
		}
		l2 = l1,l1 = {l,r};
	}
}


signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	for(int i = 1;i<N;i++)
	{
		LG[i] = __lg(i);
	}
	for(int ID = read(),T = read();T;T--)
	{
		n = read(),m = read();
		for(int i = 1;i<=n;i++)
		{
			s[i] = s[i-1] + (a[i]=read());
			st1[0][i] = s[i] - 2ll * s[i-1];
			st2[0][i] = 2ll * s[i] - s[i-1];
		}
		for(int i = 1;i<=n;i++)
		{
			b[i] = read();
		}
		for(int i = 1;i<21;i++)
		{
			for(int j = 1;j+(1ll<<i)-1<=n;j++)
			{
				st1[i][j] = max(st1[i-1][j],st1[i-1][j+(1ll<<i-1)]);
				st2[i][j] = max(st2[i-1][j],st2[i-1][j+(1ll<<i-1)]);
			}
		}
		long long vul,it,lim;
		for(int i = 1;i<=m;i++)
		{
			vul = read(),it = read(),lim = read();
			cout<<slove(it,vul,lim)<<' ';
		}
		cout<<endl;
		for(int i = 0;(1ll<<i)<=n;i++)
		{
			for(int j = 0;j<=n+1;j++)
			{
				st1[i][j] = st2[i][j] = 0;
			}
		}
		for(int i = 1;i<=n;i++)
		{
			a[i] = b[i] = s[i] = 0;
		}
		n = m = 0;
	}
	return 0;
}
//¹Ø×¢ Collapsarr ºÍ songjunhan004004 ß÷ 
