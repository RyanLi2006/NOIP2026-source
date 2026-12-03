#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,T,a,b,ans;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>T;
	while(T--){
		cin >>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout <<b<<"\n";
			continue;
		}
		ans=a*b;
		for(ll i=1;i*i<=b-a;i++){
			if((b-a)%i==0){
				ll x3=i*(b/i),x4=i*(a/i);
				if(b%i!=0)x3+=i;
				if(a%i!=0)x4+=i;
				if(x3-x4==b-a){
					ans=min(ans,x3*x4/i);
				}
				ll i2=(b-a)/i;
				x3=i2*(b/i2);
				x4=i2*(a/i2);
				if(b%i2!=0)x3+=i2;
				if(a%i2!=0)x4+=i2;
				if(x3-x4==b-a){
					ans=min(ans,x3*x4/i2);
				}
			}
		}
		cout <<ans<<"\n";
	}
}
