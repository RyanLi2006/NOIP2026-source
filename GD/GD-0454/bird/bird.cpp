#include <bits/stdc++.h> 
using namespace std;

int c, t, n, s, sum, a[5005];
int ans, p, mod;

int ksm(int q){
	long long cnt = p, sum = 1;
	while(q){
		if(q & 1){
			sum = (sum*cnt) % mod;
		}
		q>>=1;
		cnt = (cnt*p) % mod;
	}
	return sum;
}

int main(){
	freopen("bird.in", "r", stdin);
	freopen("bird.out", "w", stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	
	mod = 1e9+7;
	cin>>c>>t;

	while(t--){
		cin>>n>>p;
		
		for(int i = 1;i <= n; ++i){
			cin>>a[i];
		}
		
		vector<pair<int, int>> q;
		q.push_back({0, 1});
		for(int k = 1; k <= n; ++k){
			s = q.size();
		
			for(int i = 0; i < s; ++i){
				
				for(int j = q[i].second; j <= n; ++j){
					q.push_back({q[i].first+j, j});
				}
			}
		}
		
		ans = 0;
		for(auto i : q){
			ans = (ans+ksm(i.first)) % mod;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
