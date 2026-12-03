#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,d;
int gcd(int x,int y){
	if(y==0) return x;
	return gcd(y,x%y);
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr),cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		d=b-a;
		if(d==0) cout<<a<<'\n';
		else if(d<a){
			int aa=((a/d)+(a%d!=0))*d,bb=((b/d)+(b%d!=0))*d;
			cout<<aa/gcd(aa,bb)*bb<<'\n';
		}else if(d==a){
			cout<<b<<'\n';
		}else{
			int ans=1e18;
			for(int i=1;i<=sqrt(d);i++){
				if(d%i==0){
					if(i>=a){
						int aa=i,bb=b+i-a;
						ans=min(ans,(aa/gcd(aa,bb)*bb));
					}
					if(d/i>=a){
						int aa=d/i,bb=b+aa-a;
						ans=min(ans,(aa/gcd(aa,bb)*bb));
					}
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
