#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,T,a,b,ans;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>a>>b,ans=1e18;
		if(a>b) swap(a,b);
		if(a==b) cout<<a<<'\n';
		else{
			int tmp=b-a;
			for(int i = 1;i*i<=tmp;i++){
				if(tmp%i==0){
					int ta=(a/i+(a%i>0))*i,tb=ta+tmp,
					tta=(a/(tmp/i)+(a%(tmp/i)>0))*(tmp/i),ttb=tta+tmp;
					ans=min({ans,ta*tb/__gcd(ta,tb),tta*ttb/__gcd(tta,ttb)});
				}
			}
			cout<<ans<<'\n';
		}
	}
	return 0;
}
