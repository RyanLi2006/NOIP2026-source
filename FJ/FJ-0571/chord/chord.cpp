#include<bits/stdc++.h>
#define int long long
using namespace std;
map<pair<signed,signed>,int> mp;
int a,b,ans;
int gcd(int x,int y){
	if(!y){
		return x;
	}
	return gcd(y,x%y);
}
int up(int x,int y){
	return floor((x-1)/y+1)*y-x;
}
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<"\n";
		return;
	}
	if(a<b){
		swap(a,b);
	}
	if(mp[{a,b}]){
		cout<<mp[{a,b}]<<"\n";
		return;
	}
	ans=1e18;
	for(int i=1;i*i<=a-b;i++){
		if(a%i!=b%i){
			continue;
		}
		int tmp=up(a,i);
		ans=min(ans,(a+tmp)*(b+tmp)/gcd(a+tmp,a-b));
		tmp=up(a,(a-b)/i);
		ans=min(ans,(a+tmp)*(b+tmp)/gcd(a+tmp,a-b));
	}
	mp[{a,b}]=ans;
	cout<<ans<<"\n";
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}
