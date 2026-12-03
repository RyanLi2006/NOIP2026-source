#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e5+5;

ll c,t,a,b;

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		if(a==b||b%a==0){
			cout<<b<<endl;
			continue;
		}
		ll ans=1e18;
		bool flg=false;
		for(int i=2;i<=(b+a)/a&&(b-i*a)>0;i++){
			ll u=b-i*a;
			ll d=i-1;
			if(u%d==0) {
				flg=1;
				ans=min(ans,b+(u/d));
				//cout<<i<<"---"<<endl;
				if(i!=2){
					break;
				}
			}
		}
		if(!flg){
			ll ans2=1e18;
			ll aa=a,bb=b;
			ll gcd=1;
			for(int i=2;i<=b-a;i++){
				while(aa%i==0&&bb%i==0){
					aa/=i;bb/=i;
					gcd*=i;
				}
			}
			ll dd=b-a;
			if(b%dd-a%dd==0){
				ans2=min(ans,(b-b%dd+dd)*(a-a%dd+dd)/dd);
			}
			cout<<min(ans2,a*b/gcd)<<endl;
			
		}
		else cout<<ans<<endl;
	}
	return 0;
}
