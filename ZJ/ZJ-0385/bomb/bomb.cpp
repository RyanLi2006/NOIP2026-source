#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,w,ww;
long long sum,a[200025],b[200025],l[200025],r[200025],fl[200025];
void solve()
{
	memset(l,0,sizeof(l));
	memset(r,0,sizeof(r));
	memset(a,0,sizeof(a));
	memset(fl,-1,sizeof(fl));
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i]>>b[i];
		l[i]=l[i-1]+min(b[i],a[i]+a[i-1]);
	}
	for(int i=n;i>=1;i--) r[i]=r[i+1]+min(b[i],a[i]+a[i+1]);
	for(int i=1;i<n;i++)
	{
		int x,y;
		cin>>x>>y;
	}
	while(q--)
	{
		cin>>w>>ww;
		if(w>=n-1)
		{
			cout<<0<<' ';
			continue;
		}
		if(fl[w]!=-1)
		{
			cout<<fl[w]<<' ';
			continue;
		}
		
		sum=l[n]+r[1];
		for(int i=1;i<=n-w;i++)
		{
			long long ans=l[i-1]+r[i+w+1];
			sum=min(sum,ans);
			ans=r[1]-r[i]+r[i+w+1];
			sum=min(sum,ans);
			ans=r[1]-r[i]+l[n]-l[i+w];
			sum=min(sum,ans);
			ans=l[i-1]+l[n]-l[i+w];
			sum=min(sum,ans);
		}
		
		fl[w]=sum;
		cout<<sum<<' ';
	}
	
	return;
}
int main()
{
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	
	
	cin>>c>>t;
	while(t--)
	{
		solve();
	}
	
	
	return 0;
}
//3  11->4 12 
//4 13 -> 9 18