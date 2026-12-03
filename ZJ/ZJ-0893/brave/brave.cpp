#include<bits/stdc++.h>
using namespace std;
const int N=100010;
int c,T,n,q,i,b,r,y,t,w,a[N],x[N],mid,bao,R;
void dfs(int t,int bj,int sum,int sj,int l,int r)
{
	if(sj>R||t<1||t>n||(l<1&&r>n))
	{
		//cout<<t<<"\n";
		cout<<sum<<" ";return;
	}
	//cout<<t<<" "<<bj<<" "<<sum<<" "<<sj<<" "<<l<<" "<<r<<"\n";
	if(bj==0)
	{
		if(a[t]<=sum)dfs(t+1,0,sum+a[t],sj+x[t+1]-x[t],l,r+1);
		else dfs(l,1,sum,sj+x[t]-x[l],l,r);
	}
	else
	{
		if(a[t]<=sum)dfs(t-1,1,sum+a[t],sj+x[t]-x[t-1],l-1,r);
		else dfs(r,0,sum,sj+x[r]-x[t],l,r);
	}
}
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		cin>>n>>q;
		for(i=1;i<=n;i++)cin>>a[i];
		for(i=1;i<=n;i++)cin>>x[i];
		while(q--)
		{
			cin>>b>>y>>R;
			t=1;w=n;bao=n;
			while(t<=w)
			{
				mid=(t+w)/2;
				if(y<=x[mid])bao=mid,w=mid-1;
				else t=mid+1;
			}
			//cout<<bao<<" ";
			//if(y<1&&a[1]>b)cout<<b<<" ";
			if(y>x[n])cout<<b<<" ";
			else if(a[bao]>b&&(a[bao-1]>b&&bao!=n))cout<<b<<" ";
			else dfs(bao,0,b,x[bao]-y,bao-1,bao); 
		}
		cout<<"\n";
	}
}
