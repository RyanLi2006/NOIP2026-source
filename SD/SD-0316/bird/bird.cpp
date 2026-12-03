#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5005;
const int mod = 1e9+7;
int n;
int cc,T;
int a[N];
ll sm;
int c[N];
ll p[N],P;
ll ans;
bool fl[670000];
vector<int> v;
void solve(int nw)
{
	int pp = 0,sum = 0;
	for(int i = 1;i <= n;++i)
	{
		pp = (pp<<3)+(pp<<1)+c[i];
		sum += c[i];
	}
	if(!fl[pp]) 
	{
	//	for(int i = 1;i <= n;i++) cout<<c[i]<<" ";
	//	cout<<endl;
	//	cnt[sum]++;
		sm = (sm + p[sum])%mod;
		fl[pp] = 1;
		v.push_back(pp);
	}
	if(!nw) return ;
	for(int l = 1;l <= n;++l)
	{
		for(int r = l;r <= n;++r)
		{
			for(int i = l;i <= r;++i)
			{
				int b[10];
				for(int k = l;k <= r;++k) 
				{
					b[k] = c[k];
					c[k] = i;
				}
				solve(nw-1);
				for(int k = l;k <= r;++k) c[k] = b[k];
			}
		}
	}
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%d%d",&cc,&T);
	while(T--)
	{
		scanf("%d%lld",&n,&P);
		p[0] = 1;
		sm = 0;
		for(int i = 1;i <= n*n;++i) p[i] = p[i-1] * P%mod;
		for(int i = 1;i <= n;++i) scanf("%d",&a[i]),c[i] = a[i];
		solve(2*n);
		printf("%lld\n",sm);
		//for(int i = 0;i <= n*n;i++) cout<<i<<","<<cnt[i]<<endl,cnt[i] = 0;
		for(int i = 0;i < v.size();++i) fl[v[i]] = 0;
		v.clear();
	}
	return 0;
}
