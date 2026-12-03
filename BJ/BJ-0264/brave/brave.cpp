#include<bits/stdc++.h>
using namespace std;
const int N=5e5+100;
int c,T,n,q;
int a[N],x[N];
map<int,int> m,vis;
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		if(c>=15)
		{
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--)
			{
				long long b=0,y=0,r=0,R=0;
				cin>>b>>y>>r;
				for(int i=1;i<=n;i++)
				{
					R+=abs(x[i]-y);
					if(R>r) break;
					if(b>=a[i]) b+=a[i];
					else break;
				}
				cout<<b<<" ";
			}
			cout<<"\n";
			continue;
		}
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i],m[x[i]]=a[i];
		while(q--)
		{
			long long b=0,y=0,r=0,t=0;
			bool fx=0;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++) vis[x[i]]=0;
			for(long long i=1;i<=r;i++)
			{
				if(!fx) y++;
				else y--;
				if(y>x[n]&&fx==0) break;
				if(y<x[1]&&fx==1) break;
				if(m[y]&&!vis[y])
				{
					//cout<<m[y]<<endl;
					if(m[y]<=b) b+=m[y],vis[y]=1,t=0;
					else 
					{
						t++;
						if(fx) fx=0;
						else fx=1;
						if(t==2) break;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		for(int i=1;i<=n;i++) m[x[i]]=0;
	}
}
