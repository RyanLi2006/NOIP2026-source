#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll gcd(ll a,ll b){
	if(a%b==0){
		return b;
	}
	return gcd(b,a%b);
}
ll lca(ll a,ll b){
	return a*b/gcd(a,b);
}
int c,t;
ll a,b;
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		ll k=b-a;
		if(k==0){
			cout<<b<<'\n';
			continue;
		}
		if(k==a){
			cout<<b<<'\n';
			continue;
		}
		if(k>a){
			ll x=0;
			for(x=0;x<=k/2-a;++x){
				if(k%(x+a)==0){
					break;
				}
			}
			if(k%(x+a)!=0){
				x=k-a;
			}
			cout<<lca(a+x,b+x)<<'\n';
			continue;
		}
		else{
			ll l=1,r=1e9;
			while(l<r){
				int mid=(l+r)/2;
				if(mid*k>=a){
					r=mid;
				}
				else{
					l=mid+1;
				}
			}
			ll x=l*k-a;
			cout<<lca(a+x,b+x)<<'\n';
			continue;
		}
	}
	return 0;
}
/*
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
freopen("chord.in","r",stdin);
freopen("chord.out","w",stdout);
*/
