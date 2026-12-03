#include <bits/stdc++.h>
#define ll long long 
#define rep(i,a,n) for(int i = (a);i<=(n);++i)
#define endl '\n'
#define pb push_back
#define fi first
#define sc second
#define mk make_pair

using namespace std;
template<typename T>inline void read(T &x){
	char c = getchar();
	short int t = 1;x =0 ;
	for(;!isdigit(c);c = getchar())if(c == '-')t=-1;
	for(;isdigit(c);c = getchar())x = (x<<1) + (x<<3) + (c^48);
	x*=t;
}
int cid =0 ,T = 0;

int a[5100],n = 0,b[5100];
ll p = 0;
ll ans = 0;

const int mod = 1e9 + 7;

ll ksm(ll a,ll b){
	ll res = 1;
	while(b){
		if(b&1){
			res = res * a % mod;
		}
		a = a * a % mod;
		b >>= 1;
	}
	return res;
}
int cnt[5100];
void dfs(int pos){
	if(pos >= n){
		ll res = 0;
		for(int i = 1;i<=n;++i){
//			cout <<b[i]<<" ";
//			cnt[b[i]] ++;
			res += b[i];
		}
//		cout <<"res: "<<res<<" "<<ksm(p,res)<<endl;		
		ans = (ans + ksm(p,res)) % mod;	
		return ;
	}
	
	for(int i = 0;i<=n;++i){
		b[pos+1] = i;
		dfs(pos+1);
		b[pos+1] = -1;
	}
	
}
namespace sub{
	void sol(){
		read(n);read(p);
		rep(i,1,n){
			read(a[i]);
		}
		ans = 0;
		dfs(0);
		cout <<ans<<endl;
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	read(cid);read(T);
	while(T--){
//		if(cid == 4||cid==5||cid==10||cid==12||cid==13){
			sub::sol();
//		}
	} 
	
	
	return 0;
}
