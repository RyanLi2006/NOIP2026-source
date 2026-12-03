#include<bits/stdc++.h>
#define ll long long
#define pll pair<ll,ll> 
#define ull unsigned ll
#define il inline
using namespace std;

il ll read(){
	ll res = 0, f = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){
		if(ch == '-') f *= -1;
		ch = getchar();
	}
	while('0' <= ch && ch <= '9'){
		res = (res<<3)+(res<<1) + (ch^48);
		ch = getchar();
	}
	return res*f;
}
il void out(ll x){
	if(x<0) putchar('-'), x = -x;
	if(x<10) putchar(x^48);
	else out(x/10), putchar((x%10)^48);
}
bool mst;

ll c,t,a,b;
ll pw[41000][66];
bool np[41000];
vector<ll> pri, cur;
vector<pll> vec;
void PRIME(){
	for(int i=2;i<=40000;++i){
		if(!np[i]){
			pri.push_back(i);
		}
		for(auto j : pri){
			if(i*j > 40000) break;
			np[i*j] = 1;
			if(i%j==0) break;
		}
	}
	
	for(int i=1;i<=40000;++i){
		pw[i][0] = 1;
		for(int j=1;j<=60;++j){
			pw[i][j] = pw[i][j-1] * i;
			if(pw[i][j-1]*i > 1e9) break;
		}
	}
}
void dfs(ll pos, ll now){
//	cout<<"$"<<pos<<' '<<now<<'\n';
	
	if(pos == vec.size()){
		cur.push_back(now);
		return;
	}
	
	ll cnt = vec[pos].second, val = vec[pos].first;
	if(val > 40000){
		dfs(pos+1, now);
		dfs(pos+1, now*val);
		return;
	}
	
	for(int i=0;i<=cnt;++i){
		dfs(pos+1, now*pw[val][i]);
	}
}

bool med;
int main(){
//	cerr<<abs(&mst-&med) / 1024.0/1024<<" MB\n";
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	PRIME();
	
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b) swap(a,b);
		
		ll y = a-b;
		if(y == 0){
			cout<<a<<'\n';
			continue;
		}else if(y == 1){
			cout<<a*b<<'\n';
			continue;
		}
		
		vec.clear();
		for(int i=0;i<pri.size() && y>1;++i){
			if(y%pri[i] == 0){
				ll cnt = 0;
				while(y%pri[i]==0){
					++cnt;
					y /= pri[i];
				}
				vec.push_back({pri[i], cnt});
			}
		}
		if(y>1) vec.push_back({y,1});
		
//		for(auto i : vec){
//			cout<<"#"<<i.first<<' '<<i.second<<'\n';
//		}
		
		y = a-b;
		
		cur.clear();
		dfs(0,1);
		sort(cur.begin(), cur.end());
		
//		for(auto i : cur){
//			cout<<"#"<<i<<'\n';
//		}
		
		ll ans = a*b/__gcd(a,b);
		//求 gcd(y,b+x) = i 的最小 x
		for(auto i : cur){
			if(i == 1) continue;
			ll tmp = b%i;
			ll x = i-tmp;
			ll tt = (b+x) / i;		//剩下的因数需要与 y/i 互质
			while(__gcd(y/i, tt) != 1){
				x += i;
				tt = (b+x) / i;
				//直觉告诉我应该不超过 log 次
//				cout<<i<<' '<<a<<' '<<b<<' '<<y<<' '<<tt<<' '<<x<<'\n';
			}
			ans = min(ans, (b*b+b*y+x*x+x*(2*b+y)) / __gcd(y,b+x));
		}
		
		cout<<ans<<'\n';
	}
	
	
	return 0;
}
