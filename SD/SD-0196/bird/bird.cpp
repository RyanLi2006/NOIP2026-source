/*
可以暴力枚举修改区间，复杂度O((n^3)^(n^2))。
去重优化一下是O(n^6logn^2)。
最后一次如果设置x那么肯定有a_x=x
枚举转移步数？好像困难。 
D即为数可达序列个数。 
要计数和相同的。

A性质发现可达的充要条件为上升段(a_i=i)和平段([l,r]=i, i\in[l,r])组合。
上升段也是平段！！！直接设f(i)是前i个数的p^S值，然后加和的时候乘以p^?就完了，O(n^3)。 
B性质发现要么是平段或者0段，还是直接数。
上面假了。
哦不对平段很任意啊只需有一个i\in[l,r]就行了，设f(i,j,0/1)表示前i个数平段值为j，是否有i\in[l,r]
然后再和优化一下枚举平段就能O(n^3)了，B性质同理，只是有0段。
不对又假了，先跳过。 8pts
 
*/
#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;
typedef long long ll;
const ll mod=1e9+7;
ll qpow(ll x,ll y){
	ll z=1;
	while(y){
		if(y&1)(z*=x)%=mod;
		(x*=x)%=mod;
		y>>=1;
	}
	return z;
}
const ll N=5000+5;
ll C,T,n,p,a[N];
vector<vector<ll>>s;
unordered_set<ll>mp;
ll calc(const vector<ll>&x){
	ll res=0,base=1;
	for(ll i=1;i<=n;++i){
		(res+=(x[i]+1)*base%mod)%=mod;
		(base*=n+1)%=mod;
	}
	return res;
}
void solve(){
//	cerr<<"==========\n";
	cin>>n>>p;
	s.clear(),mp.clear();
	vector<ll>tmp(n+1);
	for(ll i=1;i<=n;++i){
		cin>>a[i];
		tmp[i]=a[i];
	}
	s.push_back(tmp);
	mp.insert(calc(tmp));
	ll hd=0,ans=0;
	while(hd<s.size()){
		tmp=s[hd];
//		cerr<<"[";
//		for(ll i=1;i<n;++i)cerr<<tmp[i]<<",";
//		cerr<<tmp[n]<<"]\n";
		ll sum=0;
		for(ll i=1;i<=n;++i)sum+=tmp[i];
		(ans+=qpow(p,sum))%=mod;
		++hd;
		vector<ll>tmp2(n+1);
		for(ll x=1;x<=n;++x){
			for(ll l=1;l<=x;++l){
				for(ll r=x;r<=n;++r){
					for(ll i=1;i<=n;++i){
						if(l<=i&&i<=r)tmp2[i]=x;
						else tmp2[i]=tmp[i];
					}
					ll res=calc(tmp2);
					if(!mp.count(res)){
						mp.insert(res);
						s.push_back(tmp2);
					}
				}
			}
		}
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	while(T--)solve();
	return 0;
}
