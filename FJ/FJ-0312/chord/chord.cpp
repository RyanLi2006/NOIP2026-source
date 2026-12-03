#include <bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b,ans;

void check(int d){
	ll x=0;
	if(d>a) x=d-a;
	else x=(a/d+1)*d-a;
	ans=min((a+x)*(b+x)/__gcd(a+x,b+x),ans);	
}

int main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin >> c >> t;
	while(t--){
		ans=1e18;
		cin >> a >> b;
		ll g=__gcd(a,b);
		if(a>b) swap(a,b);
		if(a==1||a==b) ans=b;
		else if(b-a==1) ans=a*b;
		else if((b-a)%g==0&&g!=1) ans=a*b/g;
		else{
			ll d=b-a,x=0;
			for(int i=1;i*i<=d;i++){
				if(d%i==0){
					ll d1=i,d2=d/i;
					check(d1);check(d2);	
				}
			}
		}
		cout << ans << endl;
	}
	return 0;
}
