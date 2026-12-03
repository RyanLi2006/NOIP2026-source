#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int gcd(int a,int b){
	if(a%b==0)return b;
	else return gcd(b,a%b);
}
ll bcd(int a,int b){
	return ll(a)*ll(b)/gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	int c,t;cin>>c>>t;
	while(t--){
		int a,b;cin>>a>>b;if(a>b)swap(a,b);
		if(a==b)cout<<a<<'\n';
		else if(b-a==1)cout<<ll(a)*ll(b)<<'\n';
		//else if(a>=b-a)cout<<(b-a)*2<<'\n';
		else{
			ll ans=bcd(a,b);
			for(int x=0;x<=b-a;x++)ans=min(ans,bcd(a+x,b+x));
			cout<<ans<<'\n';
		}
	}
}
