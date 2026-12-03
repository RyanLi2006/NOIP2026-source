#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int c,T;
ll a,b,l,r,ans,d,x; 
ll gcd(ll x,ll y){
	if(x%y==0){
		return y;
	}
	return gcd(y,x%y);
}
void work1(){
	x=0;
	l=0,r=abs(a-b);
	d=gcd(a,b);
	ans=(a/d)*b;
	for(x=l;x<=r;x++){
		d=gcd(a+x,b+x);
		if(ans>(a+x)*(b+x)/d){
			ans=(a+x)*(b+x)/d;
			//cout<<x<<" "<<ans<<"\n";
		}
		//ans=min((a+x)*(b+x)/d,ans);
	}
	//cout<<'\n';
	cout<<ans<<'\n';
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		work1();
		//work2();
	}	
	return 0;
}
