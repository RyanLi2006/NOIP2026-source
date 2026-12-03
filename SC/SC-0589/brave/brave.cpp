#include<bits/stdc++.h>
#define int long long
using namespace std;
const int yry=2e5+5;
int a[yry],ps[yry],x[yry],c[yry],st[yry][21];
int find(int l,int r,int x)
{
	if(c[l]>x)return l-1;
	int len=r-l+1;
	for(int i=20;i>=0;i--)
	{
		if(l+(1<<i)<=r&&st[l][i]<=x)l+=(1<<i);
	}
	return l;
}
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int id,t;cin>>id>>t;
	while(t--)
	{
		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++)
		for(int k=0;k<=20;k++)st[i][k]=1e18;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i],ps[i]=ps[i-1]+a[i];
			c[i]=a[i]-ps[i-1];
		}
		for(int i=1;i<=n;i++)
			if(i<n)st[i][0]=c[i+1];
		for(int k=1;k<=20;k++)
		for(int i=1;i+(1<<k)-1<=n;i++)
			st[i][k]=max(st[i][k-1],st[i+(1<<k-1)][k-1]);
		for(int i=1;i<=n;i++)cin>>x[i];
//		if(1)
		if(id>=10&&id<=12)
		{
			while(q--)
			{
				int b,y,r;cin>>b>>y>>r;
				int p=upper_bound(x+1,x+1+n,y+r)-x-1;
				int p2=upper_bound(x+1,x+1+n,y)-x;
				int t=find(p2,p,b-ps[p2-1]);
//				int t=upper_bound(c+p2,c+1+p,b-ps[p2-1])-c-1;
				cout<<b+ps[t]-ps[p2-1]<<" ";
			}
		}
		else
		{
			while(q--)
			{
				int b,y,r;cin>>b>>y>>r;
				int p=upper_bound(x+1,x+1+n,y)-x;
				int l=p,ll=p,last=r,cur=y,fu=b;
				for(int i=p;i<=n;i++)
				{
					if(x[i]-cur>last)break;
//					cout<<i<<" ";
					while(l>1&&a[l-1]<=fu)l--,fu+=a[l];
					last-=(x[i]-cur);
					if(b>=a[i])b+=a[i];
					else
					{
						if(l==p)break;
						if(last>=(x[i]-x[l])*2)
						{
							last-=(x[i]-x[l])*2;
							b+=ps[ll-1]-ps[l-1];
							if(b<a[i])break;
							else b+=a[i];
							ll=l;
						}
						else
						{
							for(int j=i;j>=l;j--)
							{
								last-=x[j]-x[j-1];
								if(last<0)break;
								if(j<ll)b+=a[j];
							}
							break;
						}
					}
					fu+=a[i];
					cur=x[i];
				}
				cout<<b<<" ";
			}
		}
		cout<<"\n";
	}
	return 0;
}
//34mins 