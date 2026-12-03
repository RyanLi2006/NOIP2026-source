#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,T,n;
ll p,ans;
const int N = 5e3 + 5;
int a[N],fl[N];
bool has[10000005];
const ll mod = 1e9 + 7;
ll ksm(ll b,ll x)
{
	ll s = 1;
	if(x == 0) return 1;
	while(x != 1)
	{
		if(x & 1)
		{
			s = s * b % mod;	
		}	
		b = b * b % mod;
		x /= 2;
	} 
	return b * s % mod;
}
void dfs(int x,int down)
{
//	cout<<n<<' '<<x<<' '<<down<<endl;
	if(x > n)
	{
//		cout<<T<<endl;
		ll sum = 0,ji=0;
		for(int i=1;i<=n;i++)
		{
			sum += fl[i];
			ji = ji * 10 + (fl[i] + 1);
		}
//		for(int i=1;i<=n;i++) cout<<fl[i]<<' ';
//		cout<<endl; 
//		cout<<ji<<' '<<has[ji]<<endl;
		if(has[ji]) return;
		has[ji] = 1;
		ans += ksm(p,sum);
		return;
	}
	for(int i=down;i<=n;i++)
	{
		fl[x] = i;
		dfs(x+1,i);
	}
	fl[x] = a[x];
	dfs(x+1,down);
}
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>T;
	while(T--)
	{
		memset(has,0,sizeof(has));
		cin>>n>>p;
		for(int i=1;i<=n;i++)
		{
			cin>>a[i];
		}
		ans = 0;
		dfs(1,1);
		cout<<ans<<endl;
	}
	return 0;
}
