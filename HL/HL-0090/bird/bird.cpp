#include <bits/stdc++.h>
using namespace std;
typedef long long  ll;
const int MAXN=5005;
int c,t,n;
ll mol=1e9+7,p;
//ll expp[MAXN] , sumexpp[MAXN];
ll ans[MAXN];

inline ll readl()
{
	ll res=0;
	bool flag=false;
	char ch;
	while((ch=getchar())<'0'||ch>'9')flag=(ch=='-');
	while(ch>='0'&&ch<='9')res=(res<<3)+(res<<1)+ch-'0' , ch=getchar();
	return flag?-res:res;
}


inline ll exp(ll x,int e )
{
	ll ans=1;
	while(e)
	{
		if(e&1)ans=(ans*x)%mol;
		x=x*x%mol;
		e>>=1;
	}
	return ans;
}

/*void put128(ll x)
{
	if(!x)return ;
	put128(x/10);
	putchar(x%10);
}*/

int main()
{
	freopen("bird.in" , "r" , stdin);
	freopen("bird.out" , "w" , stdout);
	cin>>c>>t;
	while(t--)
	{
		cin>>n;
		p=readl();
		ans[0]=1;
		ans[1]=p%mol;
		for(int i=2;i<=n;i++)
		{
			ans[i]=ans[i-1];
			for(int j=0;j<=n-1;j++)
			ans[i]=(ans[i]+ans[j]*exp(p,n-j)%mol)%mol;
		}
		cout<<ans[n]<<'\n';
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}


