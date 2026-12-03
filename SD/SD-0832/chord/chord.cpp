#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll inf=0x3f3f3f3f3f3f3f3f;
int c,t;
ll a,b;
ll diff,ji;
vector<pair<ll,ll>> pri;
inline void init(ll x){
	pri.clear();
	for(ll i=2;i*i<=x;i++){
		if(x%i==0){
			int cnt=0;
			while(x%i==0){
				cnt++;
				x/=i;
			}
			pri.push_back({i,cnt}); 
		}
	}
	if(x>1)pri.push_back({x,1});
}
ll ans;
inline ll work(ll x){
	ll p=(b+x-1)/x*x-b;
	return (a+p)/x*(b+p);
}
void dfs(int k){
	ll use=1;
	for(int i=0;i<=pri[k].second;i++){
		ji*=use;
		if(k<pri.size()-1){
			dfs(k+1);
		}else{
//			cout << "check::" << ' ' << ji << '\n';
			ans=min(ans,work(ji));
		}
		ji/=use;
		use*=pri[k].first;
	}
}
int main(){
	ios::sync_with_stdio(false);cin.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a==b){
			cout << a << '\n';
			continue;
		}
		if(a<b)swap(a,b);
		diff=a-b;
		if(diff==1){
			cout << a*b << '\n';
			continue;
		}
		init(diff);
//		for(int i=0;i<pri.size();i++)cout << pri[i].first << ' ' << pri[i].second << '\n';
		ji=1,ans=inf;
		dfs(0);
		cout << ans << '\n';
	}
	return 0;
}
