#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pil pair<int,ll>
#define pli pair<ll,int>
#define fi first
#define se second
using namespace std;
const int N = 5010;
const ll mod = 1e9 + 7;
ll qpow(ll a,ll e){
	ll res = 1;
	for( ; e ; e >>= 1,a = a * a % mod)
		if(e & 1)
			res = res * a % mod;
	return res;
}
int n;
ll ans,p;
map<vector<int>,int> mp;
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T --){
		cin >> n >> p;
		vector<int> a(n + 1);
		ll res = 0;
		for(int i = 1 ; i <= n ; i ++)
			cin >> a[i],res += a[i];
		ans = qpow(p,res) % mod;
		queue<vector<int>> q;
		q.push(a);
		mp[a] = 1;
		while(!q.empty()){
			vector<int> b = q.front();
			q.pop();
			for(int l = 1 ; l <= n ; l ++)
				for(int r = l ; r <= n ; r ++)
					for(int i = l ; i <= r ; i ++){
						for(int j = l ; j <= r ; j ++)
							b[j] = i;
						if(mp[b] != 1){
							q.push(b);
							mp[b] = 1;
							res = 0;
							for(int i = 1 ; i <= n ; i ++)
								res += b[i];
							ans = (ans + qpow(p,res)) % mod;
						}
					}
		}
		cout << ans << '\n';
	}
	return 0;
}
//9:30 kai ti
//zan shi bu zhi dao you shen me yong , ji xu hui qu zuo T2 le
//jue wang