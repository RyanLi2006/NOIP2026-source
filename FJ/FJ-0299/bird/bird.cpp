#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

inline ll qread()
{
	char c=getchar();
	ll x=0,f=1;
	for(;!isdigit(c);c=getchar())if(c=='-')f*=-1;
	for(;isdigit(c);c=getchar())x=x*10+c-'0';
	return x*f;
}

const ll mod=1e9+7;

ll qpow(ll a,ll b)
{
	int res=1;
	while(b)
	{
		if(!b&1)
		{
			a*=a;
			b>>=1;
			a%=mod;
		}
		else
		{
			res*=a;
			res%=mod;
			b-=1;
		}
	}
	return res;
}

vector<ll>w;
ll a,b,c,t,n,p,ans;

void dfs(int num,int now,ll tot)
{
	if(num==1)
	{
		if(w[1]>now&&now>1)
		{
			ans+=qpow(p,tot+w[1]);
		}
		if(w[1]==0)
		{
			ans+=qpow(p,tot);
		}
		if(num<now)now=n;
		for(int q=now;q>=1;q--)
		{
			ans+=qpow(p,tot+q);
			ans%=mod;
		}
	}
	else
	{
		if(w[num]<num)
		{
			if(now>num)dfs(num-1,num-1,tot+w[num]);
		}
		if(w[num]>num)
		{
			dfs(num-1,num-1,tot+w[num]);
		}
		if(num<now)now=n;
		for(int q=now;q>=1;q--)
		{
			dfs(num-1,q,tot+q);
		}
	}
}

int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	c=qread();t=qread();
	while(t--)
	{
		n=qread();p=qread();
		ans=0;
		w.resize(n+1);
		for(int q=1;q<=n;q++)w[q]=qread();
		dfs(n,n,0);
		cout<<ans<<endl;
	}
	return 0;
}
