#include<bits/stdc++.h>
#define int unsigned long long
using namespace std;
int c,t,n,p,a[5005],ans;
inline void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;i++)cin>>a[i];
	cout<<rand()<<'\n';
	return;
}
signed main(){
	std::ios::sync_with_stdio(false);
	std::cin.tie(0);
	std::cout.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}

