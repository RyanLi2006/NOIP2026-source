// by : xt66666
//luogu uid : ming nian wo yi ding neng xiang qi lai
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
#define ull unsigned long long
#define pb push_back
#define mid ((l+r)>>1)
#define lc t[p].ls
#define rc t[p].rs
//2h
//T3 T4 还差52分上200 
//但是 T1 我都不知道会不会挂……
//...... 
// T3 也许想到了 特殊性质 B ?
//不是 这是啥啊啊啊啊啊
//我连暴力都不会打
//起码很难打……
//我服了
//打完了
// T1 100 ????????
// T2 60 ?????????
//我很慌啊
//咋办
//t3 t4还没动呢
//快点打
//要是退役了就颓不了了
//昨天就在眼前没抢上的S工蚁
//都怪我妈突然叫我 
// <1h 了
//T3 暴力很难打啊
//打上几十分钟4pts或者8pts
//一不小心还变成0 pts
 
ll Test;
ull base=10;
unordered_map<ull,bool> vis;
ll n,P;
ll a[5010];
ll b[5010];
ll ans=0;const ll mod=1e9+7;
ll qp(ll x,ll y)
{
	if(y==0)return 1;
	ll ret=qp(x,y/2);
	if(y&1)return ret*ret%mod*x%mod;
	return ret*ret%mod;
}

void dfs(ll a[])
{
	ull hs=0;
//	if(a[1]==1&&a[2]==2&&a[3]==1)
//	{
//		cout<<"????"<<endl;
//	}
	for(int i=1;i<=n;i++)hs*=base,hs+=a[i];
	if(vis.count(hs))return;vis[hs]=1;
	ll s=0;
	for(int i=1;i<=n;i++)s+=a[i],s%=(mod-1);
//	for(int i=1;i<=n;i++)cout<<a[i]<<' ';cout<<endl;
	ans+=qp(P,s);ans%=mod;
//	vis[hs]=1;
	ll b[10];
	for(int k=1;k<=n;k++)b[k]=a[k];
	for(int i=1;i<=n;i++)
	{
		for(int l=i;l>=1;l--)
		{
			
			for(int r=i;r<=n;r++)
			{
				for(int k=l;k<=r;k++)
				{
					a[k]=i;
				}
				dfs(a);
				for(int k=l;k<=r;k++)a[k]=b[k];
			}
			
		}
		
	}
} 
void solve()
{
	ans=0;
	cin>>n>>P;vis.clear();
	for(int i=1;i<=n;i++)cin>>a[i];
	dfs(a);
	cout<<ans<<endl;
} 

/*

0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
//不能超过100mb吗……
//你真的没说错吗
//100mb 
//你猜是我先打到100mb还是编译器先卡四 
int main()
{
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ll T=1;
	cin>>Test>>T;
	
	while(T--)solve();
	return 0;
}

