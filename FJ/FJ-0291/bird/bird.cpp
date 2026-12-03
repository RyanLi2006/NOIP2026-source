#include<bits/stdc++.h>
using namespace std;
#define int long long
const int mod=1e9+7;
int n,a[5005],c,t,p,sum=1;
void solve(){
	int s=1;
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		s*=p;
		s%=mod;	
		sum+=s;
		sum%=mod;		
	}
	cout<<sum<<'\n';
	return;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
