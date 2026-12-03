#include<bits/stdc++.h>
using namespace std;
#define ll long long
int gcd(int a,int b){
	if(a%b==0) return b;
	return gcd(b,a%b);
}
ll solve(){
	ll a,b,c;
	cin>>a>>b;
	if(a>b) swap(a,b);
	c=b-a;
	if(c==0) return a;
	ll res=a*b/gcd(a,b);
	ll x,y,z;
	x=a%c;
	//y=b%c;
	z=0;
	if(x==0) return res;
	int mid=sqrt(c);//31622.8
	int m=min(mid+3,(int)c);
	for(int i=x;i<=m;i++){
		if(c%i==0){
			z=i;
			ll k=z-x;
			ll abc=(a+k)*(b+k)/gcd(a+k,b+k);
			if(abc<res) res=abc;
		}
	}
	m=min(x,c/x);
	for(int i=m;i>=1;i--){
		if(c%i==0){
			z=c/i;
			ll k=z-x;
			ll abc=(a+k)*(b+k)/gcd(a+k,b+k);
			if(abc<res) res=abc;
		}
	}
	return res;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		cout<<solve()<<"\n";
	}
	return 0;
}
