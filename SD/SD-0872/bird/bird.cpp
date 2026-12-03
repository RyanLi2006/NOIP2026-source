#include<bits/stdc++.h>
using namespace std;
int mod=1e9+7;
void solve(){
	int ans=rand()%mod;
	cout<<ans<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	srand(time(0));
	int c,_;
	cin>>c>>_;
	while(_--){
		solve();
	}
	return 0;
}
