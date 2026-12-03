#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll C,T,a,b;
void solve(){
	cin>>a>>b;
	if(a==b){
		cout<<a<<'\n';
	}else{
		if(a>b){
			swap(a,b);
		}
		ll dis=b-a,l=0,r=0;
		if(a<=dis){
			if(a*a<=dis){
				for(ll i=a;i*i<=dis;i++){
					if(dis%i==0){
						l=i;
						r=l+dis;
						break;
					}
				}
				if(l==0||r==0){
					for(ll i=a-1;i>=1;i--){
						if(dis%i==0){
							l=dis/i;
							r=l+dis;
							break;
						}
					}
				}
			}else if(a*a>dis&&a<=dis){
				for(ll i=dis/a;i>=1;i--){
					if(dis%i==0){
						l=dis/i;
						r=l+dis;
						break;
					}
				}
			}
		}else{
			l=(a-1)/dis*dis+dis;
			r=l+dis;
		}
		cout<<(l*r)/__gcd(l,r)<<'\n';
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>C>>T;
	for(ll i=1;i<=T;i++){
		solve();
	}
	return 0;
}
