#include<bits/stdc++.h>
using namespace std;
#define ll long long
void in1(int &k){
	k=0;
	int f=1;
	char c=getchar();
	while(!(c>='0'&&c<='9')&&c!='-') c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	k*=f;
	return;
}
void in2(ll &k){
	k=0;
	int f=1;
	char c=getchar();
	while(!(c>='0'&&c<='9')&&c!='-') c=getchar();
	if(c=='-') f=-1,c=getchar();
	while(c>='0'&&c<='9') k=k*10+c-'0',c=getchar();
	k*=f;
	return;
}
ll gcd(ll x,ll y){
	if(y==0) return x;
	return gcd(y,x%y);
}
ll lcm(ll x,ll y){
	return x*y/gcd(x,y);
}
ll a,b,ans,c;
void shishi(ll i){
	if(a>i) return;
	ll x=i-a;
	ans=min(ans,lcm(a+x,b+x));
}
int solve(){
	in2(a);in2(b);
	if(a>b) swap(a,b);
	if(a==b){
		printf("%lld\n",a);
		return 0;
	}
	c=b-a;
	ans=lcm(a,b);
	if(a>c){
		
		ll x=(a/c+1)*c-a;
		if(x==c) x=0;
		printf("%lld\n",lcm(a+x,b+x));
		
		
		return 0;
	}
	for(ll i=1;i*i<=c;i++){
		if(c%i==0){
			shishi(i);
			shishi(c/i);
		}
	}
	printf("%lld\n",ans);
	return 0;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int t,c;
	in1(c);in1(t);
	while(t--) solve();
	return 0;
} 
