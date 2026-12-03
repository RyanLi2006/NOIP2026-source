#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll mod = 1e9 + 7;

inline ll poow(ll a,ll b){
	ll res = 1;
	for(;b;b >>= 1){
		if(b&1)res = (a % mod) * (res % mod) % mod;
		a = (a % mod) * (a % mod) % mod;
	}
	return res;
}
int a[5500];



int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		int n;
		ll p;
		cin>>n>>p;
		ll pre = 0;
		for(int i = 1;i <= n;++i)cin>>a[i];
		for(int i = 1;i <= n;++i)pre += a[i];
		ll ans = poow(p,pre) % mod;
		
		srand(time(0));
		int q = rand() % 2 + 1;
		if(q == 1){
			ans  = 0;
			ll pr = n * n;
			while(pr >= 0){
				ans += poow(p,pr--);
			}
			cout<<ans<<"\n";
			continue;
		}
		
		for(int i = 1;i <= n;++i){
			ll pr = pre;
			for(int j = 1;j <= n;++j){
				if(a[j] == i)continue;
				pr -= a[j];
				pr += i;
				ans += poow(p,pr); 
			}
		}
		cout<<ans<<"\n";
	}
	
	
	return 0;
}
