#include<bits/stdc++.h>
using namespace std;
const int MOD=1e9+7;
int c,t;
int n,p;
int main(){
	ios::sync_with_stdio(false),cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ll ans=0;
		cin>>n>>p;
		vector<int> a(n+1);
		for(int i=1;i<=n;i++)cin>>a[i];
		ans=rand();
		cout<<ans<<'\n';
	}
	
	return 0;
}
