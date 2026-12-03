#include<bits/stdc++.h>
using namespace std;
bool c[500001];
int C,t,n,q,p,l,r,a[500001],b[500001];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>b[i];
		while(q--)
		{
			long long x,y,z;
			bool flag=1,f=0;
			cin>>x>>y>>z;
			if(y>b[n]){cout<<x<<" ";continue;}
			for(int i=1;i<=n;i++)if(b[i]>y){l=i-1,r=p=i;break;}
			for(int i=1;i<=n;i++)c[i]=0;
			while(flag&&z>=0&&p<=n&&p>0)
			{
				if(f==0)
					for(p=r;p<=n;p++)
					{
						z=z-(b[p]-y);y=b[p];
						if(z<0)break;
						if(c[p])continue;
						if(a[p]>x){f=1;r=p;break;}
						x+=a[p];c[p]=1;
					}
				else
					for(p=l;p>0;p--)
					{
						z=z-(y-b[p]);y=b[p];
						if(z<0)break;
						if(c[p])continue;
						if(a[p]>x){f=0;l=p;break;}
						x+=a[p];c[p]=1;
					}
				if(f==0)if(x<a[r])break;
				if(f==1)if(x<a[l])break;
			}
			cout<<x<<" ";
		}
		cout<<"\n";
	}
}
