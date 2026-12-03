#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b;
int gcd(int a,int b){
	if (!b) return a;
	return gcd(b,a%b);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		int ans=1e18;
		if(b-a==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		int d=b-a;
		bool flg=true;
		for(int i=2;i*i<=d;++i){
			if(d%i==0){
				flg=false;
				break;
			}
		}
		if(flg){
			cout<<2*d<<"\n";
			continue;
		}
		for(int i=1;i<=100000;++i){
			ans=min(ans,a*b/gcd(b,a));
			a++,b++;
		}
		cout<<ans<<"\n";
	}
	return 0;
}