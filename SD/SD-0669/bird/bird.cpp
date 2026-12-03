#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const int MOD = 1000000007;
namespace sol1{
	set<string> s;
	int cnt[50];
	void dfs(string now){
		if(s.find(now)!=s.end()) return;
		s.emplace(now);
		for(int i=0;i<now.size();i++) for(int j=0;j<=i;j++) for(int k=i;k<now.size();k++){
			string nex = now;
			for(int l=j;l<=k;l++) nex[l] = (i+1)^0x30;
			dfs(nex);
		}
	}
	int sol(){
		int t;
		cin>>t;
		while(t--){
			int n,p;
			cin>>n>>p;
			string str;
			for(int i=1,a;i<=n;i++) cin>>a,str+=(char)(a^0x30);
			s.clear(),dfs(str);
			for(int i=0;i<=n*n;i++) cnt[i] = 0;
			for(auto& i : s){
				int sum = 0;
				for(auto& j : i) sum+=j^0x30;
				cnt[sum]++;
			}
			ll ans = 0,pw = 1;
			for(int i=0;i<=n*n;i++){
				ans = (ans+cnt[i]*pw)%MOD;
				pw = pw*p%MOD;
			}
			cout<<ans<<'\n';
		}
		return 0;
	}
}
int main(){// expect 8pts
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(nullptr)->sync_with_stdio(false);
	int c;
	cin>>c;
	if(c<=2) return sol1::sol();
	return 0;
}
