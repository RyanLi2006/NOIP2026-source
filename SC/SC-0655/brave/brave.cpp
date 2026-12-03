#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int a[N],x[N];
int b[N],y[N],r[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=q;i++) 
		{
			cin>>b[i]>>y[i]>>r[i];
			int l=-1,rr=-1;
			for(int j=1;j<=n;j++)
				if(x[j]>y[i])
				{
					l=j-1,rr=j;
					break;
				}
			if(l==rr&&rr==-1) l=n,rr=n+1;
			int t=1,fg=0;
			while(1)
			{
				if((t==1&&rr>n)||(t==0&&l<1)) break;
				if(a[l]>b[i]&&a[rr]>b[i]) break;
				if(t==1)
				{
					int ht=x[rr]-y[i];
					if(ht>r[i]) break;
					else
					{
						if(b[i]>=a[rr])
						{
							r[i]-=ht;
							y[i]=x[rr];
							b[i]+=a[rr];
							rr++;
						}
						else
						{
							t=0;
							r[i]-=ht;
							y[i]=x[rr];
						}
					}
				}
				else if(t==0)
				{
					int ht=y[i]-x[l];
					if(ht>r[i]) break;
					else
					{
						if(b[i]>=a[l])
						{
							r[i]-=ht;
							y[i]=x[l];
							b[i]+=a[l];
							l--;
						}
						else
						{
							t=1;
							r[i]-=ht;
							y[i]=x[l];
						}
					}
				}
			}
			cout<<b[i]<<' ';
		}
		cout<<endl;
	}
	return 0;
}
