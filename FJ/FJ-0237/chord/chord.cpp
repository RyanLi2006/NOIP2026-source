#include<bits/stdc++.h>
using namespace std;

long long c,t,a,b,d,ans;

long long gcd(long long x,long long y){
	if(!y){
		return x;
	}
	return gcd(y,x%y);
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ans=LLONG_MAX;
		d=b-a;
		if(d>=a){
			for(int i=1;i<=sqrt(d);i++){
				if(d%i){
					continue;
				}
				if(i>=a){
					ans=min(ans,i/gcd(i,i+d)*(i+d));
				}
				if(d/i>=a){
					ans=min(ans,d/i/gcd(d/i,d/i+d)*(d/i+d));
				}
			}
		}
		else if(d){
			for(int i=1;i<=sqrt(d);i++){
				if(d%i){
					continue;
				}
				long long ka=ceil(a*1.0/i)*i,kb=ceil(b*1.0/i)*i;
				ans=min(ans,ka/gcd(ka,kb)*kb);
				ka=ceil(a*1.0/(d/i))*(d/i);
				kb=ceil(b*1.0/(d/i))*(d/i);
				ans=min(ans,ka/gcd(ka,kb)*kb);
			}
		}
		else{
			ans=a;
		}
		cout<<ans<<'\n';
	}
	return 0;
}
