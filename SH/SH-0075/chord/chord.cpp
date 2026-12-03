#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,a,b,d,s,ans,o,p;
inline void ck(ll k){
	o=(a+k-1)/k;
	p=(b+k-1)/k;
	s=o*p;
	o=__gcd(o,p);
	s=s/o*k;
	ans=min(ans,s);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		ans=1e18;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		d=abs(a-b);
		for(ll i=1;i*i<=d;++i){
			if(d%i==0){
				ck(i);
				if(i*i!=d)
					ck(d/i);
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}
