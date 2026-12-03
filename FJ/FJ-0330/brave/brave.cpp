#include<bits/stdc++.h>
using namespace std;
const int N=20;
int c,t,n,q,y,r,f,xzwz,flag,a[N],x[N],vis[N];
long long b;
int find(int wz)
{
	int l=0,r=n+1,ans;
	while(l<=r)
	{
		int mid=(l+r)>>1;
		if(x[mid]<=wz)
		{
			ans=mid;
			l=mid+1;	
		}
		else
		{
			r=mid-1;
		}
	}
	return ans;
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		x[0]=x[1]-10;
		x[n+1]=x[n]+10;
		while(q--)
		{
			memset(vis,0,sizeof(vis));
			cin>>b>>y>>r;
			f=1;
			xzwz=find(y);
			flag=1;
			while(1)
			{
				if((xzwz==n+1) || (xzwz==0 && a[1]>b)) break;
				if(flag==1)
				{
					flag=0;
					if(abs(x[xzwz+1]-y)>r) break;
					r-=abs(x[xzwz+1]-y);
				}
				else
				{
					if(abs(x[xzwz+f]-x[xzwz])>r) break;
					r-=abs(x[xzwz+f]-x[xzwz]);
				} 
				if(vis[xzwz+f]==2) break;
				xzwz+=f;
				vis[xzwz]++;
				if(a[xzwz]>b) f*=-1;
				else if(!vis[xzwz]) b+=a[xzwz];
			}
			cout<<b<<" ";
		} 
		cout<<endl;
	}
	return 0;
}
