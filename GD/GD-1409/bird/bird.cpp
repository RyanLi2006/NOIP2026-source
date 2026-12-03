#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

typedef long long lld;
const lld mod = 1e9+7;
int b[5100],n,k;
vector<int> c[1000100],a;

template<typename Type>
Type binpow(Type a,Type b,Type p){
	Type s = 1;
	while(b){
		if(b & 1){
			s = s*a%p;
		}
		a = a*a%p;
		b >>= 1;
	}
	return s;
}
void dfs(int step,vector<int> a){
	c[++k] = a;
	if(step > 4){
		return;
	}
	vector<int> t;
	for(int i = 1; i <= n; i++){
		for(int l = i; l >= 1; l--){
			for(int r = i; r <= n; r++){
				t = a;
				for(int k = l; k <= r; k++){
					t[k-1] = i;
				}
				dfs(step+1,t);
			}
		}
	}
}
void solve(){
	lld s,p,ans=0;
	cin>>n>>p;
	a.resize(n);
	for(int& v : a){
		cin>>v;
	}
	k = 0;
	dfs(1,a);
	sort(c+1,c+k+1);
	k = unique(c+1,c+k+1)-c-1;
	for(int i = 1; i <= k; i++){
		s = 0;
		for(int v : c[i]){
			s += v;
		}
		ans = (ans+binpow(p,s,mod))%mod;
	}
	cout<<ans<<'\n';
}

int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	int c,T;
	for(cin>>c>>T; T--; solve());
	return 0;
}