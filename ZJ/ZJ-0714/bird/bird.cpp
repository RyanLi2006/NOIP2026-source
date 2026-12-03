#include<bits/stdc++.h>
using namespace std;
const long long mod=1e9+7;
long long a[5005];
long long k;
long long n,p;
long long ans=0;
map<vector<long long>,bool> st; 
long long ksm(long long base,long long power)
{
	long long ans=1;
	while(power)
	{
		if(power&1) ans=ans*base%mod;
		base=base*base%mod;
		power>>=1;
	}
	return ans;
}
void dfs(long long t,vector<long long> a)
{
	if(t>k)
	{
		if(st[a]) return ;
		st[a]=true;
		long long s=0;
		for(long long i=1;i<=n;i++) s+=a[i];
		ans=(ans+ksm(p,s))%mod; 
		return ;
	}
	for(long long i=1;i<=n;i++)
	{
		for(long long l=i;l>=1;l--)
		  for(long long r=i;r<=n;r++) 
		  {
		  	vector<long long> b=a;
		  	for(long long p=l;p<=r;p++) b[p]=i;
		  	dfs(t+1,b);
		  } 
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--)
	{
		st.clear();
		ans=0;
		cin>>n>>p;
		for(long long i=1;i<=n;i++)
		  cin>>a[i];
		vector<long long> v;
		for(long long i=0;i<=n;i++) v.push_back(a[i]);
		for(k=0;k<=n;k++)
		{
			dfs(1,v);
		}
		cout<<ans<<'\n'; 
	}
	return 0;
}
/*
0 1
2 2
1 2 
*/ 
