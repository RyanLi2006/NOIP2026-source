#include<bits/stdc++.h>
using namespace std;
const int N=5005;
//#define int long long
int c,_;
int n,p;
int a[N];
int ans;
int sum;

void solve(){
	cin>>n>>p;
	for(int i=1; i<=n; i++){
		cin>>a[i];
		sum=sum+a[i];
		ans+=pow(p,sum);
	}
	cout<<ans<<endl;
}

signed main() {
	ios::sync_with_stdio(false);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>_;
	while(_--){
		solve();
	}

	return 0;
}
//NOIP RP++!

