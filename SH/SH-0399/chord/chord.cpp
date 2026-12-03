#include<bits/stdc++.h>
#define int long long
using namespace std;
int a,b;
int cal(int g){
	int t=(a+g-1)/g*g;
	return t*(b-a+t)/__gcd(b-a,t);
}
void solve(){
	cin>>a>>b; 
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a>b) swap(a,b);
	int d=b-a,ans=2e18;
	for(int i=1;i*i<=d;++i){
		if(d%i==0){
			ans=min(ans,cal(i));
			ans=min(ans,cal(d/i));
		}
	}
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T;
	cin>>T>>T;
	while(T--) solve();
	return 0;
}
