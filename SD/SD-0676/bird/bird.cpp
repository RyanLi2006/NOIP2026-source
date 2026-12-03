#include<bits/stdc++.h>
#define ll long long
#define up(_i,_l,_r) for(auto _i=(_l);_i<=(_r);_i++)
#define dn(_i,_r,_l) for(auto _i=(_r);_i>=(_l);_i--)
#define _ fprintf(stderr,"[Line %04d] ",__LINE__)
#define pf(...) do{_;printf(__VA_ARGS__);}while(0);
using namespace std;
const int N=2e5+5,M=2e5+5;
const int mod=1e9+7,inf=1e9;
ll Pow(ll a,ll b){
	ll ret=1;
	while(b){
		if(b&1) ret=ret*a%mod;
		a=a*a%mod;
		b>>=1;
	}return ret;
} 
int n,p; 
void Main(){
	scanf("%d%d",&n,&p);
	ll ans=0;
	up(i,1,n) ans=(ans+Pow(p,i))%mod;
	pf("%lld\n",ans);
}
/*
T3题意：定义一次操作为将a[l...r]赋值为任意一个x \in [l,r]，求经过若干次操作后，所有可能的最终序列权值之和
权值定义为p^{\sum a[i]}，给定初始a,n,p
考虑性质B 
最终序列的值域一定是[0,n]，如果最后知道每个值出现的次数cnt[i]，就能得出权值为p^{sum_i i*cnt[i]}
假如知道一个cnt序列，能否反推回原序列？似乎可以，因为原序列中值一定是连续的（除了0）
 
*/
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	signed C,T=1;
	scanf("%d%d",&C,&T);
	up(i,1,T) Main();
	return 0;
}

