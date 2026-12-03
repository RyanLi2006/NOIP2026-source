#include<bits/stdc++.h>
using namespace std;

#define int long long

int a,b;

void solve(){
	
	cin>>a>>b;
	
	if(a>b) swap(a,b);
	
	if(a==b) {cout<<a<<'\n'; return ;}
	
	int k=b-a,ans=a*b/__gcd(a,b); vector<int> o;
	
	for(int i=1;i<=sqrt(k);i++)
		
		if(k%i==0) o.push_back(i),o.push_back(k/i);
		
	for(auto x:o){
		
		int to=(a/x)*x; if(to<a) to+=x;
		
		ans=min(ans,to*(to+k)/__gcd(to,to+k));
		
	}
	
	cout<<ans<<'\n';
	
}

signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(false); cin.tie(nullptr);
	
	int c,T; cin>>c>>T;
	
	while(T--) solve();	
	
}
