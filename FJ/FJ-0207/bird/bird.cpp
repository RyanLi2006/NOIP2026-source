#include <bits/stdc++.h>
#define fr(x)\
	freopen(#x".in","r",stdin);\
	freopen(#x".out","w",stdout);

using std::cin;
typedef long long ll;
constexpr int N=1e4,mod=1e9+7;
int n;ll p;
int a[N],b[N];
ll P[N*N/4+1];
ll m1[N],m2[N];

ll ans,sum;
ll h,g;
std::set<std::pair<ll,ll>> vis;
std::set<int> sk;int no;
void dfs(int i=1)
{
	if(i==n+1)
	{
		h=(h+mod)%mod,g=(g+mod+2)%(mod+2);
		if(!vis.count({h,g}))
		{
			ans=(ans+P[sum])%mod,vis.insert({h,g});
			// for(int j=1;j<=n;j++)fprintf(stderr,"%d ",b[j]?b[j]:a[j]);
			// fprintf(stderr,"\n");
		}
		return;
	}
	for(int v=i;v;v--)
	{
		if(b[v]&&b[v]>=i)break;
		if(sk.count(v))break;
		b[i]=v,sum+=v,h=(h+v*m1[i])%mod,g=(g+v*m2[i])%(mod+2);
		dfs(i+1);
		b[i]=0,sum-=v,h=(h-v*m1[i])%mod,g=(g-v*m2[i])%(mod+2);
	}
	for(int v=i;v<=n;v++)
	{
		if(b[v]&&b[v]<=i)break;
		// if(sk.count(v))break;
		b[i]=v,sum+=v,h=(h+v*m1[i])%mod,g=(g+v*m2[i])%(mod+2);
		int tmp=no;no=std::max(no,v);
		dfs(i+1);
		no=tmp;
		b[i]=0,sum-=v,h=(h-v*m1[i])%mod,g=(g-v*m2[i])%(mod+2);
	}
	if(i<=no)return;
	sum+=a[i],h=(h+a[i]*m1[i])%mod,g=(g+a[i]*m2[i])%(mod+2);
	sk.insert(i);
	dfs(i+1);
	sk.erase(i);
	sum-=a[i],h=(h-a[i]*m1[i])%mod,g=(g-a[i]*m2[i])%(mod+2);
}

void Main()
{
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	P[0]=1;
	for(int i=1;i<=n*n;i++)P[i]=(P[i-1]*p)%mod;
	ans=0;
	vis.clear();
	h=g=0;
	dfs(1);
	printf("%lld\n",ans);
	// fprintf(stderr,"***\n");
}

int main()
{
	fr(bird)
	cin.tie(nullptr)->sync_with_stdio(false);
	m1[0]=m2[0]=1;
	for(int i=1;i<=5000;i++)m1[i]=m1[i-1]*255%mod,m2[i]=m2[i-1]*277%(mod+2);
	int C,T;
	cin>>C>>T;
	while(T--)Main();
	return 0;
}
