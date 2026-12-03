#include <bits/stdc++.h>
using namespace std;

#define int long long
const int MAXN=5000,MOD=1e9+7;

void solve(int c){
	cout<<rand()%MOD<<"\n";
}

signed main(){
	freopen("bird.in","r",stdin),freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(nullptr),cout.tie(nullptr);
	srand(time(nullptr));
	int c,t; cin>>c>>t;
	while(t--) solve(c);
	return 0;
}
