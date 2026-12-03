#include<bits/stdc++.h>
using namespace std;
int c,t;
long long n,q,a[500005],x[500005],b,y,r,cnt;
bool xx[500005];
void dfs(int pos,bool way)
{
	if(way)
	{
		for(int i=pos+1;i<=n+1;i++)
		{
			if(i==n+1)return;
			if(xx[i])continue;
			if(x[i]-x[pos]>r)return;
			r-=(x[i]-x[pos]);
			if(b>=a[i])
			{
				cnt=0;
				xx[i]=1;
				b+=a[i];
				dfs(i,1);
				break;
			}
			else
			{
				cnt++;
				if(cnt>=2)break;
				dfs(i,0);
				break;
			}
		}
	}
	else
	{
		for(int i=pos-1;i>=0;i--)
		{
			if(i==0)return;
			if(xx[i])continue;
			if(x[pos]-x[i]>r)return;
			r-=(x[pos]-x[i]);
			if(b>=a[i])
			{
				cnt=0;
				xx[i]=1;
				b+=a[i];
				dfs(i,0);
				break;
			}
			else
			{
				if(cnt>=2)break;
				dfs(i,1);
				break;
			}
		}
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int i=1;i<=q;i++)
		{
			cin>>b>>y>>r;
			cnt=0;
			int l=1,rr=n;
			for(int j=1;j<=n;j++)xx[j]=0;
			while(l<rr&&y<x[n])
			{
				int mid=(l+rr)/2;
				if(x[mid]>y)rr=mid;
				else l=mid+1;
			}
			if(y>x[n])cout<<b<<" ";
			else if(r<x[l]-y)cout<<b<<" ";
			else if(b>=a[l])
			{
				r-=(x[l]-y);
				xx[l]=1;
				b+=a[l];
				dfs(l,1);
				cout<<b<<" ";
			}
			else 
			{
				cnt++;
				r-=(x[l]-y);
				dfs(l,0);
				cout<<b<<" ";
			}
		}
		cout<<endl;
	}
	return 0;
} 
