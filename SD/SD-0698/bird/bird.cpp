/*
冷静冷静再冷静，对拍对拍再对拍！
*/
#include<bits/stdc++.h>
#define FastIO ios::sync_with_stdio(0);cin.tie(0);cout.tie(0)
#define int long long
#define I using
#define AK namespace
#define NOIP2026 std
I AK NOIP2026;
const int maxn=1e6+10,maxm=1e3+10,mod=998244353,inf=1e18;
int c,t,n,m,x,y,z,u,v,w,arr[maxn];
int kasumi(int x,int y,int p)
{
	int res=x,ans=1;
	while(y)
	{
		if(y&1)
		{
			ans*=res;
			ans%=p;
		}
		res*=res;
		res%=p;
		y>>=1;
	}
	return ans;
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	FastIO;
	cin>>c>>t;
	while(t--)
	{
		cin>>n>>m;
		m%=mod;
		for(int i=1;i<=n;i++)cin>>arr[i];
		if(n==1)
		{
			if(!arr[1])cout<<m+1<<"\n";
			else cout<<m<<"\n";
		} 
		else if(n==2)
		{
			if(arr[1]>arr[2])swap(arr[1],arr[2]);
			if(!arr[1] and !arr[2])cout<<(((((m+m*m*2)%mod)+(m*m%mod*m%mod))%mod)+m*m%mod*m%mod*m)%mod<<"\n";
			if(!arr[1] and arr[2]==1)cout<<(((((m+m*m)%mod)+(m*m%mod*m%mod))%mod)+m*m%mod*m%mod*m)%mod<<"\n";
			if(!arr[1] and arr[2]==2)cout<<(((((m*m*2)%mod)+(m*m%mod*m%mod))%mod)+m*m%mod*m%mod*m)%mod<<"\n";
			if(arr[1]==1 and arr[2]==1)cout<<((((m*m%mod)+(m*m%mod*m%mod))%mod)+(m*m%mod*m%mod*m%mod))%mod<<"\n";
			if(arr[1]==1 and arr[2]==2)cout<<((((m*m%mod)+(m*m%mod*m%mod))%mod)+(m*m%mod*m%mod*m%mod))%mod<<"\n";
			if(arr[1]==2 and arr[2]==2)cout<<((((m*m%mod)+(m*m%mod*m%mod))%mod)+(m*m%mod*m%mod*m%mod))%mod<<"\n";
		}
		else
		{
			cout<<(((((((kasumi(m,3,mod)+2*kasumi(m,4,mod))%mod+3*kasumi(m,5,mod)%mod)%mod+
			2*kasumi(m,6,mod)%mod)%mod+3*kasumi(m,7,mod)%mod)%mod+2*kasumi(m,8,mod)%mod)%mod)
			+kasumi(m,9,mod)%mod)<<"\n";
		}
	} 
	return 0;
}
/*
Calm down and trust yourself, control the match in your pace.
有心破局，无力回天。 

省一能保住吗。 
可能 OI 生涯中与一些朋友见面的机会也在此失去了。 
*/
