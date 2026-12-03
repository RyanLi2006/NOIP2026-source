#include<bits/stdc++.h>	
using namespace std;
const int maxn=5e5+5;
struct mon
{
	long long pos,v;
}a[maxn];
long long v[maxn],pos[maxn],mx[maxn],sm[maxn];
int l[maxn],r[maxn];
int  vis[maxn];
bool cmp(mon a,mon b)
{
	return a.pos<b.pos;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	int c,tt,n,q;
	cin>>c>>tt;
	while(tt--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].v;
		for(int i=1;i<=n;i++)cin>>a[i].pos;
		sort(a+1,a+n+1,cmp);
		for(int i=1;i<=n;i++)v[i]=a[i].v,pos[i]=a[i].pos,sm[i]=sm[i-1]+v[i],mx[i]=max(mx[i-1],v[i]-sm[i-1]);
		long long s,p,t;
		bool d=1;
		if(15<=c&&c<=17)
		{
			for(int i=1;i<=q;i++)
			{
				cin>>s>>p>>t;
				int l1=upper_bound(pos+1,pos+n+1,p+t)-pos;
				int l2=upper_bound(mx+1,mx+n+1,s)-mx;
				int minn=min(l1,l2);
				if(minn==n+1)s+=sm[n];
				else if(minn==0);
				else s+=sm[minn-1];
				cout<<s<<" ";
			}
			cout<<"\n";
		}
		else
		{
			for(int i=1;i<=q;i++)
			{
				cin>>s>>p>>t;
				for(int i=1;i<=n;i++)l[i]=i-1,r[i]=i+1,vis[i]=0;
				int p1=1;
				for(;pos[p1]<p&&p1<=n;)p1=r[p1];
				d=1;
				while(t>0)
				{
					vis[p1]++;
					if(p1<=0||p1>n)break;
					if(abs(pos[p1]-p)>t)break;
					t-=abs(pos[p1]-p);
					p=pos[p1];
					if(v[p1]<=s)
					{
						s+=v[p1];
						l[r[p1]]=l[p1];
						r[l[p1]]=r[p1];
					}
					else 
					{
						d^=1;
						if(d&&vis[p1]>=2&&vis[r[p1]]>=2)break;
						if(!d&&vis[p1]>=2&&vis[l[p1]]>=2)break;
					}
					if(d)p1=r[p1];
					else p1=l[p1];
					
				}
				cout<<s<<" ";
			}
			cout<<"\n";
		}
		
	}
	return 0;
}
