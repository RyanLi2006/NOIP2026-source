#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=1e18+1;
const ll N=2e5+9;
ll ct[N];
ll a,b,c,t,ans;
ll gcd(ll a,ll b){
	if(b==0) return a;
	return gcd(b,a%b);
}
void solveBF(){
	for(ll i=1;i<=t;i++){
		ans=INF;
		cin>>a>>b;
		for(int j=0;j<=1000;j++){
			ll na=a+j;
			ll nb=b+j;
			ans=min(ans,na*nb/gcd(na,nb));
		}
		cout<<ans<<endl;
	}
}
void solveA(){
	for(ll i=1;i<=t;i++){
		cin>>a>>b;
		cout<<a*b<<endl;
	}
}
void solveB(){
	for(ll i=1;i<=t;i++){
		cin>>a>>b;
		ll g=abs(a-b);
		ans=INF;
		for(ll j=0;j<=g;j++){
			ll na=a+j;
			ll nb=b+j;
			ans=min(ans,na*nb/gcd(na,nb));
		}
		cout<<ans<<endl;
	}
}
void solve(){
	for(ll i=1;i<=t;i++){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll g=abs(a-b);
		//cout<<a<<b<<g<<endl;
		if(a==g){
			cout<<b<<endl;
			continue ;
		}
		if(g==0){
			cout<<a<<endl;
			continue ;
		}
		if(a>g){
			ll p=a/g;
			if(p*g==a) p--;
			a=(p+1)*g;
			b=(p+2)*g;
			cout<<a*b/gcd(a,b)<<endl;
		}
		else{
			ll cnt=0;
			for(ll j=1;j*j<=g;j++){
				if(g%j!=0) continue ;
				ct[++cnt]=j;
				ct[++cnt]=g/j;
			}
			sort(ct+1,ct+1+cnt);
			ll ud=*lower_bound(ct+1,ct+1+cnt,a);
			cout<<ud*(ud+g)/gcd(ud,ud+g)<<endl;
		}
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	if(c<=9) solveBF();
	else if(c<=12) solveA();
	else if(c<=15) solveB();
	else solve();
	return 0;
} 
