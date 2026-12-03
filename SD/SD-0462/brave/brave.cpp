#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+50;
int c,t;
int n,q;
int a[N],x[N];
int mx[N],s[N];
bool vis[N];
int find(int b)
{
	int l=1,r=n;
	int p=0;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(mx[mid]<=b)
		{
			p=mid;
			l=mid+1;
		}
		else
		{
			r=mid-1;
		}
	}
	return p;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		for(int i=1;i<=n;i++)
		{
			cin>>x[i];
		}
		if(c>=15&&c<=17)
		{
			mx[1]=0;
			for(int i=1;i<=n;i++)
			{
				mx[i]=max(mx[i-1],a[i]-s[i-1]);
				s[i]=s[i-1]+a[i];
//				cout<<mx[i]<<' ';
			}
			for(int i=1;i<=q;i++)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int pos=upper_bound(x+1,x+n+1,y+r)-x;
				pos--;
				int p=find(b);
				int k=min(p,pos);
				cout<<b+s[k]<<(i==q?'\n':' ');
			}
		}
		else if(c>=10&&c<=12)
		{
			for(int i=1;i<=n;i++)
			{
				mx[i]=max(mx[i-1],a[i]-s[i-1]);
				s[i]=s[i-1]+a[i];
//				cout<<mx[i]<<' ';
			}
			vector<int> v;
			map<int,int> mp;
			for(int Q=1;Q<=q;Q++)
			{
				int b,y,r;
				cin>>b>>y>>r;
				int pos=lower_bound(x+1,x+n+1,y)-x;
				if(pos==n+1)
				{
					cout<<b<<(Q==q?'\n':' ');
					continue;
				}
				r-=x[pos]-y;
				bool d=1;
				int bj=0;
				while(r>=0)
				{
					if(bj==2)break;
					if(b>=a[pos])
					{
						if(!mp[pos])
						{
							b+=a[pos];
							mp[pos]=1;
							v.push_back(pos);
							bj=0;
						}
					}
					else 
					{
						d^=1;
						bj++;
					}
					int lst=x[pos];
					if(d)pos++;
					else pos--;
					if(pos>n||pos<1)break;
					r-=abs(lst-x[pos]);
	//				cout<<bj<<'\n';
					if(b>=30)
					{
						if(d)
						{
							b+=s[n]-s[pos-1];
						}
						else
						{
							b+=s[pos];
						}
						break;
					}
				}
				for(int p:v)mp[p]=0;
				cout<<b<<(Q==q?'\n':' ');
	//			cout<<cishu<<"  ";
			}
		}
		else
		{
			for(int Q=1;Q<=q;Q++)
			{
				int b,y,r;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++)vis[i]=0;
				int pos=lower_bound(x+1,x+n+1,y)-x;
				if(pos==n+1)
				{
					cout<<b<<(Q==q?'\n':' ');
					continue;
				}
				r-=x[pos]-y;
				bool d=1;
				int bj=0;
				while(r>=0)
				{
					if(bj==2)break;
					if(b>=a[pos])
					{
						if(!vis[pos])
						{
							b+=a[pos];
							vis[pos]=1;
							bj=0;
						}
					}
					else 
					{
						d^=1;
						bj++;
					}
					int lst=x[pos];
					if(d)pos++;
					else pos--;
					if(pos>n||pos<1)break;
					r-=abs(lst-x[pos]);
	//				cout<<bj<<'\n';
				}
				cout<<b<<(Q==q?'\n':' ');
	//			cout<<cishu<<"  ";
			}
		}
	}
	return 0;
}

