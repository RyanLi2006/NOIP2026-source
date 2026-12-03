#include<bits/stdc++.h>
#define int long long
#define add(x,y) x=(x+(y))%p
using namespace std;
const int N=5005,p=1e9+7;
int n,x,a[N],f[N],g[N],h[N],mem[N*N],inv,cnt,stk[N*N];
int qpow(int a,int b)
{
	if(a==x)
	{
		if(mem[b])return mem[b];
	}
	int c=1;
	while(b)
	{
		if(b&1)c=c*a%p;
		a=a*a%p,b/=2;
	}
	if(a==x)
	{
		mem[b]=c;
		stk[++cnt]=b;
	}
	return c;
}
int cal(int l,int r)
{
	if(x==1)return(r-l+1);
	return(qpow(x,r+1)-qpow(x,l))*inv%p;
}
bool chk(int l,int r)
{
	bool fl=1;
	if(l>1)
	{
		fl&=a[l-1]<l-1||a[l-1]>r;
	}
	if(r<n)
	{
		fl&=a[r+1]>r+1||a[r+1]<l;
	}
	return fl;
}
void solve()
{
	cin>>n>>x;
	inv=qpow(x-1,p-2);
	mem[0]=1;
	for(int i=1;i<=n*n;i++)mem[i]=mem[i-1]*x%p;
	for(int i=1;i<=n;i++)cin>>a[i];
	f[0]=g[0]=1;
	for(int i=1;i<=n;i++)
	{
		g[i]=g[i-1]*cal(1,i-1)%p;
		for(int j=1;j<i;j++)
		{
			add(g[i],g[j-1]*f[i-j-1]%p*qpow(x,j*(i-j-1))%p*cal(j,i-1)%p*cal(1,j));
		}
		f[i]=g[i];
		for(int j=1;j<=i;j++)
		{
			add(f[i],g[j-1]*f[i-j]%p*qpow(x,j*(i-j))%p*cal(j,i));
		}
	}
	h[0]=1;
	for(int i=1;i<=n;i++)
	{
		h[i]=0;
		if(chk(1,i))h[i]=f[i];
		if(a[i]!=i)add(h[i],h[i-1]*qpow(x,a[i]));
		for(int j=1;j<i;j++)if(chk(j+1,i))
		{
			add(h[i],h[j-1]*f[i-j]%p*qpow(x,j*(i-j)+a[j]));
		}
	}
	printf("%lld\n",(h[n]+p)%p);
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int T;
	cin>>T>>T;
	while(T--)solve();
}
