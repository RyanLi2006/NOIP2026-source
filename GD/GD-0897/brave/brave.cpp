#include<bits/stdc++.h>
using namespace std;
long long a[500005];
long long x[500005];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--)
		{
			long long b,y,r;
			cin>>b>>y>>r;
			bool face=0;//0Ç°1ºó 
			int i=upper_bound(x+1,x+n+1,y)-x;
			int cnt=n;
			while(r>=0&&cnt>0)
			{
				if(face==0)
				{
					if(x[i]>y+r) break;
					if(b>=a[i]) b+=a[i],i++;
					else face=1,i--;
					r-=x[i]-y;
					y=x[i];
					cnt--;
				}
				else if(face==1)
				{
					if(x[i]<y-r) break;
					if(b>=a[i]) b+=a[i],i--;
					else face=0,i++;
					r-=y-x[i];
					y=x[i];
					cnt--;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0; 
}
