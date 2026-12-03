#include<bits/stdc++.h>
using namespace std;
int n,q;
long long a[500005],x[500005];
long long b,y;
long long ri;
int main() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//freopen("brave1.in","r",stdin);
	//freopen("brave1.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int w,t;
	cin>>w>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>ri;
			int l,r;
			if(y>x[n])
			{
				cout<<b;
				if(q) cout<<" ";
				continue;
			}
			else if(y<x[1])
			{
				r=1;
				l=-1;
			}
			else
			{
				r=upper_bound(x+1,x+1+n,y)-x;
				l=r-1;
			}
			long long now=y;
			int nd=1;
			int cnt=0;
			while(ri>0)
			{
				if(nd==1)
				{
					ri=ri-(x[r]-now);
					if(ri<0) break;
					now=x[r];
					if(r!=-1)
					{
						if(b>=a[r])
						{
							b+=a[r];
							r++;
							if(r==n+1) r=-1;
							cnt=0;
						}
						else
						{
							nd=0;
							cnt++;
						}
					}
					else break;
				}
				else
				{
					ri=ri-(now-x[l]);
					if(ri<0) break;
					now=x[l];
					if(l!=-1)
					{
						if(b>=a[l])
						{
							b+=a[l];
							l--;
							if(l==0) l=-1;
							cnt=0;
						}
						else
						{
							nd=1;
							cnt++;
						}
					}
					else break;
				}
				if(cnt>=2) break;
			}
			cout<<b;
			if(q) cout<<" ";
		}
		cout<<'\n';
	}
	return 0;
}
