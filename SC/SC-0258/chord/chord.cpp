#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll ans;
ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	ll a,b,x,k,m,n;
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue;
		}
		if(a<b) swap(a,b);
		k=a-b;
		if(k<=b) x=(b/k+1)*k-b;
		else x=k-b;
		m=(b+k)*b,n=2*b+k;
		ans=a*b/gcd(a,b);
		if(c>=16&&c<=18){
			for(ll i=0;i<=x;i++){
				ans=min(ans,m+(n+i)*i);
			}
			ans=min(ans,(m+(n+x)*x)/k);
		}
		else{
			for(ll i=0;i<=x;i++){
				ans=min(ans,(m+(n+i)*i)/gcd(k,b+i));
			}
		}
		cout<<ans<<'\n';
	}
	return 0;
}