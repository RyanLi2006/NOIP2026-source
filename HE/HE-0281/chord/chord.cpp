#include <bits/stdc++.h>
#define ll long long 
using namespace std;

ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
const int N=1e5+5;
int p[N];
void solve(){
	ll a,b;
	scanf("%lld %lld",&a,&b);
	if(a>b) swap(a,b); 
	int top=0,x=b-a;
	for(int i=1;i*i<=x;i++){
		if(x%i==0){
			p[++top]=i;
			if(x/i!=i) p[++top]=x/i;
		}
	}
	ll ans=a*b/gcd(a,b);
	for(int i=1;i<=top;i++){
		ll na=(a+p[i]-1)/p[i]*p[i],nb=(b+p[i]-1)/p[i]*p[i];
		ans=min(ans,na*nb/gcd(na,nb)); 
	}
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,T;
	cin>>c>>T;
	while(T--){
		solve();
	}
	return 0;
}
