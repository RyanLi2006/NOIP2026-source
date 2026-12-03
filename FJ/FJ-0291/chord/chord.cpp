#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans;
vector<int> v;
void solve(){
	ans=a*b/(__gcd(a,b));
	if(a<b) swap(a,b);
	if(a==b){
		cout<<a<<'\n';
		return;
	}
	if(a-b==1){
		cout<<a*b<<'\n';
		return;
	}
	c=a-b;
	for(int i=1;i*i<=c;i++){
		if(c%i==0){
			v.push_back(i);
			v.push_back(c/i);
		} 
	}
	sort(v.begin(),v.end());
	for(int i=0;i<v.size();i++){
		int a1=a+(v[i]-a%v[i]);
		int b1=b+(v[i]-b%v[i]);
		ans=min(ans,a1*b1/(__gcd(a1,b1)));
	}
	cout<<ans<<'\n';
	v.clear();
	return;
}
signed main(){	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		solve();
	}
	return 0;
}
