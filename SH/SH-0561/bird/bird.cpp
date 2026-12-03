#include<bits/stdc++.h>
#define ll long long
#define mod 1000000007
#define N 10005 
using namespace std;
template<typename T>
inline void read(T &s)
{
	int f=1;
	char ch=getchar();
	s=0;
	while(!isdigit(ch)){
		if(ch=='-')
			f=-1;
		ch=getchar();
	}
	while(isdigit(ch)){
		s=s*10+ch-'0';
		ch=getchar();
	}
	s*=f;
}
typedef struct node
{
	int lt,rt,head,col;
}NODE;
NODE arr[N];
int C,T,n,a[N],c[N];
ll P,ans;
ll qp(ll a,ll b)
{
	ll ret=1;
	while(b)
	{
		if(b&1)
			ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}
	return ret;
}
int check(){
	int arr_l=0;
	for(int i=1;i<=n;++i)
	{
		if(!c[i]||a[i]==c[i])
			continue;
		arr[++arr_l]=(NODE){min(c[i],i),max(c[i],i),i,c[i]};
	}
	for(int i=1;i<=arr_l;++i)
	{
		for(int j=1;j<=arr_l;++j)
		{
			if(arr[i].lt<=arr[j].head&&arr[j].head<=arr[i].rt&&arr[j].lt<=arr[i].head&&arr[i].head<=arr[j].rt)
				return 0;
		}
		for(int j=arr[i].lt;j<=arr[i].rt;++j)
		{
			if(j!=arr[i].head&&(c[j]==0||c[j]==a[j])&&c[j]!=j&&c[j]!=arr[i].col)
				return 0;
		}
	}
	return 1;
}
void dfs(int lay,ll sum)
{
	if(lay>n){
		if(check())
			(ans+=qp(P,sum))%=mod;
		return;
	}
	for(int i=(a[lay]?1:0);i<=n;++i)
	{
		c[lay]=i;
		dfs(lay+1,sum+i);
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(C); read(T);
	while(T--)
	{
		ans=0;
		read(n); read(P);
		for(int i=1;i<=n;++i)
			read(a[i]);
		dfs(1,0);
		printf("%lld\n",ans);
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
