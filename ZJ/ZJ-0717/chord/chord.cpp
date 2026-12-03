#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll INF=2e18;
int c,T;
ll a,b,cz,ans;
ll gcd(ll x,ll y){return y?gcd(y,x%y):x;}
void check(ll x){
	if(a%x!=b%x) return ;
	ll p=(a+x-1)/x,q=(b+x-1)/x;
	while(gcd(p,q)>1) p++,q++;
	ans=min(ans,p*q*x);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(NULL);cout.tie(NULL);
	//LL!
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		cz=b-a;
		if(cz==0){
			cout<<a<<"\n";continue;
		}
		ans=INF;
		for(int i=1;i*i<=cz;i++){
			if(cz%i==0){
				int ys=i;
				check(ys);
				if(i*i!=cz) check(cz/i);
			}
		}
		cout<<ans<<"\n";
	}
	return 0;
}