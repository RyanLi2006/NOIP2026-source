#include <bits/stdc++.h>
#define int long long
using namespace std;
const int max_=5e3+5;
const int mod=1e9+7;
int n,p,a[max_];
void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	cout<<n*(n-1)/2<<'\n';
}
signed main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}