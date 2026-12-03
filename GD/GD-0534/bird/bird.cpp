#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N = 5e3+10;
const int MOD = 1e9+7;
int a[N],n,p,P[N],ans;
map<vector<int>,bool> mp;
void dfs(){
	vector<int> v;
	for(int i = 1;i<=n;i++)
		v.push_back(a[i]);
	if(mp.find(v) != mp.end()) return;
	int sum = 0;
	for(int i = 1;i<=n;i++)
		sum += a[i];
	ans = (ans + P[sum]) % MOD;
	mp[v] = true;
	for(int l = 1;l<=n;l++){
		for(int r = l;r<=n;r++){
			vector<int> b(n+1,0);
			for(int i = l;i<=r;i++)
				b[i] = a[i];
			for(int x = l;x <= r;x++){
				for(int i = l;i<=r;i++) a[i] = x;
				dfs();
			}
			for(int i = l;i<=r;i++)
				a[i] = b[i];
		}
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	int c; cin>>c;
	int T; cin>>T;
	while(T--){
		ans = 0;
		cin>>n>>p;
		P[0] = 1;
		for(int i = 1;i<=n;i++){
			cin>>a[i];
		}
		for(int i = 1;i<=n*n;i++)
			P[i] = P[i-1] * p % MOD;
		dfs();
		cout<<ans<<endl;
	}
	
	
	return 0;
}
/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

*/
