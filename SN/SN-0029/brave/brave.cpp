//SN-0029 zhouyiran gxyz
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn=5e5+5;
int c, T, n, q, a[maxn], p[maxn], s[maxn], lsh[maxn], d[maxn];
inline int lowbit(int x)
{
	return (x&(-x));
}
int B[maxn];
inline void add(int pos,int x)
{
	while(pos<=n)
	{
		if(!B[pos]) B[pos]=x;
		else B[pos]=min(B[pos], x);
		pos+=lowbit(pos);
	}
}
inline int query(int pos)
{
	int res=n+1;
	while(pos)
	{
		res=min(res, B[pos]);
		pos-=lowbit(pos);
	}
	return res;
}
signed main()
{
//	system("fc /W brave.out brave6.ans");
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0), cout.tie(0);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;	
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>p[i];
		}
		if(c>=15&&c<=17)
		{
			for(int i=1;i<=n;i++) B[i]=1e18;
			int y=p[1];
			for(int i=1;i<=n;i++)
			{
				lsh[i]=a[i]-s[i-1];	
				p[i]-=y;
			}
			sort(lsh+1, lsh+n+1);
			int m=unique(lsh+1, lsh+n+1)-lsh-1;
			for(int i=1;i<=n;i++)
			{
				d[i]=lower_bound(lsh+1, lsh+m+1, a[i]-s[i-1])-lsh;
				add(n-d[i]+1, i);
			}
			while(q--)
			{
				int b, x, t;
				cin>>b>>x>>t;
				t-=y-x;
				int tmp=b;
				b=upper_bound(lsh+1, lsh+m+1, b)-lsh-1;
				int pos=query(n-b);
				if(t>=p[pos]&&pos<=n)
				{
					cout<<tmp+s[pos-1]<<" ";
				}
				else
				{
					pos=upper_bound(p+1, p+n+1, t)-p-1;
					cout<<tmp+s[pos]<<" ";
				}
			}
			cout<<"\n";
			continue;
		}
		while(q--)
		{
			int b, x, t;
			cin>>b>>x>>t;
			int l=upper_bound(p+1, p+n+1, x)-p;
			int r=l;
			l--;
			int op=1;
			t-=p[r]-x;
			while(t>=0)
			{
				if(b<a[l]&&b<a[r]) break;
				if(op)
				{
					if(r>n) break;
					int sum=b, pos=n+1;
					for(int i=r;i<=n;i++)
					{
						if(sum>=a[i]&&t>=0)
						{
							sum+=a[i];
						}
						else
						{
							pos=i;
							break;
						}
						t-=p[i+1]-p[i];
					}
					b=sum;
					if(pos==n+1) break;
					r=pos;
				}
				else
				{
					if(l<1) break;
					int sum=b, pos=0;
					for(int i=l;i>=1;i--)
					{
						if(sum>=a[i]&&t>=0)
						{
							sum+=a[i];
						}
						else 
						{
							pos=i;
							break;
						}
						t-=p[i]-p[i-1];
					}
					b=sum;
					if(pos==0) break;
					l=pos;
				}
				t-=p[r]-p[l];
				op^=1;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}	
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 -5 10
*/
