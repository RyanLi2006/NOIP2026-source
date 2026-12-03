#include <bits/stdc++.h>
#define fr(x)\
	freopen(#x".in","r",stdin);\
	freopen(#x".out","w",stdout);

using std::cin;
typedef long long ll;
typedef std::pair<ll,ll> P;
constexpr int N=1e6;
int n,q;ll a[N],x[N],s[N];
ll pre[20][N],suf[20][N];
ll sumsuf(int j,int i){return s[i+(1<<j)-1]-s[i-1];}
ll sumpre(int j,int i){return s[i]-s[i-(1<<j)];}

void Main()
{
	cin>>n>>q;
	for(int i=1;i<=n;i++)
	{
		cin>>a[i],s[i]=s[i-1]+a[i];
		pre[0][i]=suf[0][i]=a[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int j=1;j<20;j++)
	{
		for(int i=1;i+(1<<j)-1<=n;i++)
		{
			suf[j][i]=std::max(suf[j-1][i],suf[j-1][i+(1<<(j-1))]-sumsuf(j-1,i));
		}
		for(int i=(1<<j);i<=n;i++)
		{
			pre[j][i]=std::max(pre[j-1][i],pre[j-1][i-(1<<(j-1))]-sumpre(j-1,i));
		}
	}
	for(int i=1;i<=q;i++)
	{
		ll b,y,t;
		cin>>b>>y>>t;
		// fprintf(stderr,"%d: %lld %lld %lld\n",i,b,y,t);
		int pos=std::lower_bound(x+1,x+n+1,y)-x;
		int l=pos-1,r=pos,o=1;
		for(;t>0;o^=1)
		{
			if(a[l]>b&&a[r]>b)break;
			// fprintf(stderr,"t=%lld o=%d\n",t,o);
			if(o)
			{
				for(int j=19;~j;j--)
				{
					if(r+(1<<j)-1<=n&&suf[j][r]<=b&&x[r+(1<<j)-1]-y<=t)
					{
						b+=sumsuf(j,r);
						r+=(1<<j);
					}
				}
				t-=(x[r]-y)*2;
				if(r==n+1)break;
			}
			else
			{
				for(int j=19;~j;j--)
				{
					if(l-(1<<j)+1>=1&&pre[j][l]<=b&&y-x[l-(1<<j)+1]<=t) // this
					{
						b+=sumpre(j,l);
						l-=(1<<j);
					}
				}
				t-=(y-x[l])*2;
				if(l==0)break;
			}
		}
		printf("%lld ",b);
	}
	puts("");
}

int main()
{
	fr(brave)
	cin.tie(nullptr)->sync_with_stdio(false);
	int C,T;
	cin>>C>>T;
	while(T--)Main();
	return 0;
}
