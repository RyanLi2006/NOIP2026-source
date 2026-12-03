#include<bits/stdc++.h>
using namespace std;
#define ll long long
//const int N=1e5+5;
int c,t;
ll a,b;
ll bigger(ll x,ll y){
	ll s=x/y;
	while(1){
		if(x%s==0)break;
		s--;
	}
	return x/s+x;
}
ll smaller(ll x,ll y,ll z){
	if(z%x==0)return y*z/x;
	z=(z/x+1)*x;
	y=z+x;
	return y*z/x;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		ll x=a-b;
		if(a%b==0)cout<<a<<endl;
		else if(x==1)cout<<a*b<<endl;
		else if(x>b)cout<<bigger(x,b)<<endl;
		else if(x<b)cout<<smaller(x,a,b)<<endl;
	}
	return 0;
}
