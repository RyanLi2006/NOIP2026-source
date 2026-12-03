#include<bits/stdc++.h>
using namespace std;
int c,t,a,b; 
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int d=b-a;long long ans=1ll*a/__gcd(a,b)*b;
		for(int g=1;g*g<=d;g++){
			if(d%g)continue;
			int del=(g-(a%g))%g;
			long long aa=1ll*a+del,bb=1ll*b+del;
			ans=min(ans,aa/__gcd(aa,bb)*bb);
			int f=d/g;del=(f-(a%f))%f;
			aa=1ll*a+del,bb=1ll*b+del;
			ans=min(ans,aa/__gcd(aa,bb)*bb);
		}
		cout<<ans<<'\n';
	}
	return 0;
}
