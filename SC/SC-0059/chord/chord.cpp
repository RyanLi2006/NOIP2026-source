#include<bits/stdc++.h>

using namespace std;
typedef long long ll;
const ll INF=2e18;
int c,T;
int a,b;
struct A{
	ll num,cnt;
};
vector <A> p;
ll ans=INF;
ll d;
void get_prime(ll x){
	for (int i=2;i*i<=x;i++){
		if (x%i==0){
			int cnt=0;
			while(x%i==0){
				x/=i;
				cnt++;
			}
			p.push_back({i,cnt});
		}
		if (x==1) break;
	}
	if (x>1){
		p.push_back({x,1});
	}
}
ll lcm(ll a,ll b){
	__int128 res=(__int128)a*(__int128)b/(__int128)__gcd(a,b);
	if (res>INF) return INF;
	return res;
}
void dfs(int dep,ll mul){
//	if (d/mul<a) return;
	if ((mul-1)*d>=a) ans=min(ans,lcm(mul*d,(mul-1)*d));
	if (mul*d>=a){
		
		ans=min(ans,lcm(mul*d,(mul+1)*d));
	}
	
	if (dep==p.size()){
		if (d/mul>=a)ans=min(ans,(d/mul)+d);
		return;
	}
	ll pow_p=1;
	for (int i=0;i<=p[dep].cnt;i++){
		dfs(dep+1,mul*pow_p);
		pow_p*=p[dep].num;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> T;
	while(T--){
		cin >> a >> b;
		if (a>b) swap(a,b);
		ans=INF;
		d=b-a;
	//	cout << d << endl;
		p.clear();
		get_prime(d);
//		for (auto now:p){
//			cout << now.num << ' ' << now.cnt << endl;
//		}
		dfs(0,1ll);
		if (d){
			ll cnt=(a-1)/d+1;
			if (cnt==1) ans=min(ans,(ll)2ll*(ll)d);
			ans=min(ans,lcm(cnt*d,(cnt+1)*d));
		}
		ans=min(ans,(ll)a*b/(ll)(__gcd(a,b)));
		cout << ans << '\n';
	}
	
	return 0;
} 
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999

0 1
900000001 999999991
*/
 