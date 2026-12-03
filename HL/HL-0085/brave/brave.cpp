#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
#define int long long
const int N=5e5+10;
int c,t,a[N],x[N],vis[N],flag[N];
void solve()
{
	int n,q;
	cin>>n>>q;
	fill(a+1,a+n+1,0);
	fill(x+1,x+n+1,0);
	fill(vis+1,vis+n+1,0);
	for(int i=1;i<=n;i++)
		cin>>a[i];
	for(int i=1;i<=n;i++)
		cin>>x[i];
	while(q--)
	{
        fill(vis+1,vis+n+1,0);
        fill(flag+1,flag+n+1,0);
		int b,y,r;
		cin>>b>>y>>r;
		bool d=1;
		while(r)
		{
			int k=upper_bound(x+1,x+n+1,y)-x;
			if(d==0)
				if(x[k-1]==y||k==1)
					k-=2;
            if(k==n+1)
				break;
			if(k<=0)
				break;
            if(r-abs(x[k]-y)<0)
                break;
			while(vis[k])
			{
				if(d)
					k++;
				else
					k--;
				if(k==-1)
					break;
			}
			if(k==-1)
				break;
			r-=abs(x[k]-y);
			if(b>=a[k])
				b+=a[k],vis[k]=1;
			else
				d=!d,flag[k]++;
			y=x[k];
            if(flag[k]>=5)
                break;
		}
		cout<<b<<' ';
	}
	cout<<endl;
	return;
}

signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
		solve();
	return 0;
}
