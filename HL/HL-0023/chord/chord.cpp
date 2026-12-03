#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl "\n"

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	ll n,m,c,t,a,b;
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		ll mi=a*b/__gcd(a,b);
		ll aa=abs(a-b);
		ll sq=sqrt(aa);
		for(ll i=1;i<=sq;i++){
			if(aa%i==0){
				ll x=i-a%i;
				ll na=a+x,nb=b+x;
				ll ne=na/__gcd(na,nb)*nb;
				mi=min(mi,ne);
				int f=aa/i;
				x=f-a%f;
				na=a+x,nb=b+x;
				ne=na*nb/__gcd(na,nb);
				mi=min(mi,ne);
//				cout<<x<<" "<<f<<" ";
			}
		}
		cout<<mi<<endl;
	}
	return 0;
}

