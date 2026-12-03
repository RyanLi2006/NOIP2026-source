#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int a[72],b[72],vis[27],pw[1005],ans;
//		int n,p;
//void check()
//{
//		for(int i=1;i<=n;i++)
//			if(b[i]==0&&a[i]!=0)
//				return ;
//	for(int i=1;i<=n;i++)
//		vis[i]=0;
//	while(1)
//	{
//		int pos=0;
//		for(int i=1;i<=n;i++)
//			if(b[i]==i||(b[i]==-1&&vis[i]==0))
//			{
//				pos=i;
//				if(b[i]==-1)
//					vis[i]=1;
//					break;
//			}
//		for(int i=pos;i<=n;i++)
//		{
//			if(b[i]==pos||b[i]==-1)
//			{
//				b[i]=-1;
//				
//			}
//			else
//			{
//				break;
//			}
//		}
//	for(int i=pos;i>=1;i--)
//		{
//			if(b[i]==pos||b[i]==-1)
//			{
//				b[i]=-1;
//				
//			}
//			else
//			{
//				break;
//			}
//		}
//		for(int i=1;i<=n;i++)
//		{
//			if(b[i]==a[i]||b[i]==-1)	
//			{
//				ans++;
//				return ;	
//			}
//		}
//	}
//}
//void dfs(int pos)
//{
//	if(pos==n+1)
//	{
//		check();
//		return ;
//	}
//	for(int i=0;i<=n;i++)
//	{
//		b[pos]=i;
//		dfs(pos+1);
//	}
//}
int add(int x,int y)
{
	return (x+y)%mod;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--)
	{
		int n,p;
		cin>>n>>p;
		p%=mod;
		pw[0]=1;
		for(int i=1;i<=n*n;i++)
			pw[i]=pw[i-1]*p%mod;
		for(int i=1;i<=n;i++)
			cin>>a[i];
		if(c==3)
		{
			if(n==2)
			{
				cout<<add(pw[2],add(pw[3],pw[4]))<<"\n";
			}
			int ans=0;
			for(int i=n;i<=n*n;i++)
			{
				if(i==n)
					ans+=pw[i];
				else if(i==n*n)
					ans+=pw[i],ans%=mod;
				else if((i-n)&1)
					add(ans,2*pw[i]%mod);
				else
					add(ans,3*pw[i]%mod);
			}
			cout<<ans<<"\n";
			continue;
		 } 
		if(n==1&&a[1]==0)
			cout<<p+1<<"\n"; 
		if(n==1&&a[1]==1)
			cout<<p<<"\n";
		if(n==2&&a[1]==1&&a[2]==2)
			cout<<(pw[2]%mod+pw[3]%mod+pw[4]%mod)%mod<<"\n";
		if(n==2&&a[1]==0&&a[2]==0)
			cout<<add(add(add(1,2*p%mod),2*pw[2]%mod),pw[3])<<"\n";
		if(n==2&&a[1]==0&&a[2]==1)
			cout<<add(add(p,2*pw[2]%mod),pw[3])<<"\n";
		if(n==2&&a[1]==0&&a[2]==2)
			cout<<add(2*pw[2]%mod,pw[3])<<"\n";
		if(n==2&&a[1]==1&&a[2]==1)
			cout<<add(add(pw[2],pw[3]),pw[4])<<"\n";
		if(n==2&&a[1]==1&&a[2]==0)
			cout<<add(add(add(p,pw[2]),pw[3]),pw[4])<<"\n";
		if(n==2&&a[1]==2&&a[2]==0)
			cout<<add(pw[4],add(p,add(pw[2]*2%mod,pw[3])))<<"\n";
		if(n==2&&a[1]==2&&a[2]==1)
			cout<<add(pw[2],add(2*pw[3],pw[4]))<<"\n";
		if(n==2&&a[1]==2&&a[2]==2)
			cout<<add(pw[2],add(pw[3],pw[4]))<<"\n";
//		dfs(1);
	}
	return 0;
 }

