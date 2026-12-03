#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10;
int c,t,a,b;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a) swap(a,b);
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a==b-1||a==1){
			cout<<a*b<<"\n";
			continue;
		}
		int ans=2e18;
		if(b-a>1e7){
			bool f=true;
			int x=b-a;
			for(int i=2;i*i<=x;i++){
				if(x%i==0){
					f=false;
					break;
				}
			}
			if(f){
				int ta=a,tb=b;
				if(a%x) ta+=(x-a%x);
				if(b%x) tb+=(x-b%x);
				cout<<ta/__gcd(ta,tb)*tb<<"\n";
				continue;
			}
		}
		for(int i=b-a;i>=1;i--){
			if(a%i==b%i){
				int ta=a,tb=b;
				if(a%i) ta+=(i-a%i);
				if(b%i) tb+=(i-b%i);
				if(ta/__gcd(ta,tb)*tb>=ans) break;
				ans=min(ans,ta/__gcd(ta,tb)*tb);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}