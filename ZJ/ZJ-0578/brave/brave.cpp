#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,y,a[500005],x[500005],f[500005];
long long b,r;
int vis[500005],v[500005];
void mo(int p)
{
	r-=abs(x[p]-y);
	y=x[p];
}
int last_mn(int y)
{
	auto p=upper_bound(f,f+n,-y)-f;
	return n-1-p;
} 
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=0;i<n;i++) cin>>a[i];
		for(int i=0;i<n;i++) cin>>x[i];
		for(int i=0;i<n;i++)
			f[n-1-i]=-x[i];
		
		while(q--)
		{	
			for(int i=0;i<n;i++) {
				vis[i]=0;
				v[i]=0;
			}
			bool dir=1;
			cin>>b>>y>>r;
			if(y>x[n-1]) {
				cout<<b<<" ";
				continue;
			}
			auto k=lower_bound(x,x+n,y)-x;
			if(x[k]==y&&a[k]<=b) b+=a[k]; 
			int cnt=0;
			while(r)
			{
				//cout<<r<<" r\n";
				auto p=upper_bound(x,x+n,y)-x;
				if(dir==1)
				{	//cout<<p<<" p\n";
					if(abs(x[p]-y)<=r)
					{
						mo(p); //cout<<y<<" y37\n";
						v[p]++;
						if(a[p]<=b)
						{
							if(vis[p]==0)
						    {b+=a[p];vis[p]=1; cnt++;}
						    if(cnt>=n) break;
						}
						else dir=!dir;
						if(v[p]>2000) break;
					}
					else break;
				}
				else 
				{
					p=last_mn(y);
					//cout<<p<<" p\n";
					if(abs(x[p]-y)<=r)
					{
						mo(p); 
						v[p]++;
						if(a[p]<=b)
						{
							if(vis[p]==0)
						    {b+=a[p];vis[p]=1; cnt++;}
						    if(cnt>=n) break;
						}
						else dir=!dir;
						if(v[p]>2000) break;
					}
					else break;
				}
				if(y<x[0]||y>x[n-1]
				||y==x[0]&&dir==0||y==x[n-1]&&dir==1) break;
			}
			cout<<b<<" ";
			//cout<<b<<" b\n";
		}
		cout<<"\n";
		
	}
	return 0;
}

