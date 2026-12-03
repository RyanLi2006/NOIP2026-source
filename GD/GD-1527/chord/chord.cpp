#include<bits/stdc++.h>
using namespace std;
using ll=long long;
ll c,t,a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=a/__gcd(a,b)*b;
		c=b-a;
		set<int> s;
		for(int i=1;i*i<=c;i++){
			if(c%i==0){
				s.insert(i);
				s.insert(c/i);
			}
		}
		for(int i:s){
			ll x=i-a%i;
			ans=min(ans,(a+x)/__gcd(a+x,b+x)*(b+x));
		}
		cout<<ans<<'\n';
	}
	return 0;
}
