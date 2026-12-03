#include<bits/stdc++.h>
#define itn int
#define fro for
#define mod 1000000007
#ifdef __unix__
	#define gc getchar_unlocked()
	#define pc putchar_unlocked
#else
	#define gc _getchar_nolock()
	#define pc _putchar_nolock
#endif
using namespace std;
inline long long read(){
	long long k=0;
	int f=1;
	char c=gc;
	while(c<'0' || c>'9'){
		if(c=='-')
			f=-1;
		c=gc;
	}
	while(c>='0' && c<='9'){
		k=k*10+c-'0';
		c=gc;
	}
	return f*k;
}
void write(long long x){
	if(x<0ll){
		x=-x;
		pc('-');
	}
	if(x>9ll)
		write(x/10ll);
	pc('0'+x%10ll);
	return ;
}
void OI(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
}
int c,T,n,p;
int a[10];
int help[10];
itn vis[10];
long long ans;
long long qp(long long base,long long e)
{
	long long res=1ll;
	while(e)
	{
		if(e&1ll)
			res=res*base%mod;
		base=base*base%mod;
		e>>=1;
	}
	return res;
}
map<int,bool> mp;
void Dfs(int now,int arr[])
{
	if(now>n)
	{
		itn sum=0,t=0;
		for(int i=1;i<=n;i++)
		{
			t=t*10+arr[i];
			sum+=arr[i]; 
		}
		if(mp[t])
			return ;
		mp[t]=1;
		ans=(ans+qp(p,sum))%mod;
		return ;
	}
	Dfs(now+1,arr);
	int hp[10];
	fro(int i=1;i<=n;i++)
		hp[i]=arr[i];
	hp[help[now]]=help[now];
	for(int l=help[now];l;l--){
		hp[l]=help[now];
		for(int r=help[now];r<=n;r++)
		{
			hp[r]=help[now];
			Dfs(now+1,hp);
		}
		for(int r=help[now]+1;r<=n;r++)
			hp[r]=arr[r];
	}
	return ;
}
void dfs(int now)
{
	if(now>n){
		Dfs(1,a);
		return ;
	}
	for(int i=1;i<=n;i++)
	{
		if(!vis[i])
		{
			vis[i]=1;
			help[now]=i;
			dfs(now+1);
			vis[i]=0;
		}
	}
	return ;
}
itn main()
{
	OI();
	c=read();
	T=read();
	while(T--){
		ans=0;
		mp.clear();
		n=read();
		p=read();
		for(itn i=1;i<=n;i++)
			a[i]=read();
		dfs(1);
		write(ans);
	}
	return 0;
	int AFO,goodbye,OI;
}

