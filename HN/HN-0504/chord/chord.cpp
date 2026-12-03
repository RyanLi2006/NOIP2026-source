#include <bits/stdc++.h>
#define int long long
#define PII pair<int,int>
#define fi first
#define se second
#define pb push_back
#define double long double
using namespace std;
void solve(){
	int a,b;cin>>a>>b;
	if(a>b) swap(a,b);
	if(a==1){cout<<b<<"\n";return;}
	if(b-a==1){cout<<a*b<<"\n";return;}
	if(a==b) {cout<<a<<"\n";return;}
	else{
		int ans=a*b/__gcd(a,b),n=b-a;
		for(int i=1;i*i<=n;i++){
			if(n%i==0){
				if(a%i==b%i) ans=min(ans,(a+i-a%i)*(b+i-b%i)/(__gcd(a+i-a%i,b+i-b%i)));
				if(a%(n/i)==b%(n/i)) ans=min(ans,(a+n/i-a%(n/i))*(b+n/i-b%(n/i))/(__gcd(a+n/i-a%(n/i),b+n/i-b%(n/i))));
			}
		}
		cout<<ans<<"\n";
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--) solve();
	return 0;
}
/*
noip_rp+=inf;
big#Surprise@26
*/
