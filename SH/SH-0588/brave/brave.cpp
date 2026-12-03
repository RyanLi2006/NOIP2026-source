#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
int n,q;
int a[500005],x[500005],vis[500005];

int find(int cur,int flag)
{
	if(flag==1)
	{
		if(cur<x[1])
			return 1;
		if(cur>=x[n])
			return -1;
		int l = 1,r = n;
		while(l<r)
		{
			int mid=(l+r)/2;
			if(x[mid]==cur)
			{
				return mid+1;
			}
			else if(x[mid]<=cur)
			{
				l=mid+1;
			}
			else
			{
				r=mid;
			}
		}
		return l;
	}
	else
	{
		if(cur<=x[1])
			return -1;
		if(cur>x[n])
			return n;
		int l = 1,r = n;
		while(l<r)
		{
			int mid=(l+r+1)/2;
			if(x[mid]==cur)
			{
				return mid-1;
			}
			else if(x[mid]<cur)
			{
				l=mid;
			}
			else
			{
				r=mid-1;
			}
		}
		return l;
	}
}

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i = 1;i<=n;i++)
		{
			cin>>a[i];
		}
		ll minn=INT_MAX,maxx=INT_MIN;
		for(int i = 1;i<=n;i++)
		{
			cin>>x[i];
			maxx=max(maxx,(ll)x[i]);
			minn=min(minn,(ll)x[i]);
		}
		memset(vis,0,sizeof vis);
		while(q--)
		{
			memset(vis,0,sizeof vis);
			int y;
			bool flag=1;
			ll b,t;
			int cnt=0;
			cin>>b>>y>>t;
			t=min(t,3*(maxx-minn));
			while(t>0)
			{
				int c = find(y,flag);
				if(c==-1||(t-abs(x[c]-y)<0))
				{
					break;
				}
				if(!vis[c])
				{
					if(b>=a[c])
					{
						b+=a[c];
						vis[c]=1;
						cnt=0;
					}
					else
					{
						if(cnt)break;
						flag=!flag;
						cnt=1;
					}
				}
				t-=abs(x[c]-y);
				y=x[c];
			}
			cout << b;
			if(q)cout <<' ';
		}
		cout << endl;
	}
    return 0;
}


