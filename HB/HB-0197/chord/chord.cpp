#include<bits/stdc++.h>
using namespace std;
#define ll long long
int c,t;
ll _gcd(ll a,ll b){
	if(b==0)return a;
	return _gcd(b,a%b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		ll a,b;
		ll maxn=0;
		cin>>a>>b;
		ll z=_gcd(a,b);
		a/=z;
		b/=z;
		if(a>b)swap(a,b);
		maxn=a*b;
		if(abs(a-b)==1)cout<<maxn*z<<"\n";
		else if(a==b)cout<<a*z<<"\n";
		else if(b%a==0)cout<<b*z<<"\n";
		else{
			for(int i=1;;++i){
				ll x=a+i,y=b+i;
				if(x>=maxn||y>=maxn)break;
				ll h=_gcd(x,y);
				if(h==1)continue;
				ll res=(x*y)/h;
				if(res>=maxn)continue;
				maxn=res;
				if(y%x==0)break;
			}
			cout<<maxn*z<<"\n";
		}
	}
    return 0;
}
