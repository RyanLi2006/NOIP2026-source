#include<bits/stdc++.h>
#define int long long

using namespace std;
const int mod = 1000000007;
int c,t,n,p,a[5005],ans;

int fpow(int x,int y){
	int ans = 1;
	while(y){
		if(y & 1) (ans *= x) %= mod;
		(x *= x) %= mod; y >>= 1;
	}
	return ans;
}
set<vector<int> > s;
void dfs(int step,vector<int> vec){
	if(step > n){
		sort(vec.begin(),vec.end());
		s.insert(vec);
		return;
	}
	for(int i = ((a[step] == 0)?0:1);i <= n;++i){
		vec.push_back(i);
		dfs(step + 1,vec);
		vec.pop_back();
	}
	return;
}

signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	scanf("%lld %lld",&c,&t);
	for(int _ = 1;_ <= t;++_){
		scanf("%lld %lld",&n,&p);
		for(int i = 1;i <= n;++i)
			scanf("%lld",&a[i]);
		vector<int> vec;
		dfs(1,vec);
		ans = 0;
		for(auto v:s){
			int cnt = 0;
			for(auto x : v){
				cnt += x;
				cout << x << " ";
			}
			cout << "\n";
			(ans += fpow(p,cnt)) %= mod;
		}
		printf("%lld\n",ans);
	}
	return 0;
}
/*
0 1
3 1
2 1 0

*/

