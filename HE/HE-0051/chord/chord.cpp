#include<bits/stdc++.h>
#define int long long 
using namespace std;
const int N=1e6+5;
int c,T,a,b;
int gcd(int a,int b){
	return b?gcd(b,a%b):a;
}
int lcm(int a,int b){
	return a/gcd(a,b)*b;
}
bool isPrime(int x){
	if(x==2)return 1;
	if(x==1)return 1;
	for(int i=2;i*i<=x;i++){
		if(x%i==0)return 0;
	}
	return 1;
}
void solve(){
	cin>>a>>b;
	if(a>b)swap(a,b);
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	int mx=b/a,ans=LONG_LONG_MAX;
	for(int k=mx;k>=2;k--){
		if((b-a)%(k-1)==0){
			ans=min(ans,k*(b-a)/(k-1));
		}
	}
	ans=min(ans,lcm(a,b));
	int d=b-a;
	if(d>=a){
		int x=d-a;
		ans=min(ans,lcm(a+x,b+x));
	}else {
		int l=a/d;
		int x=d*(l+1)-a;
		ans=min(ans,lcm(a+x,b+x));
	}
	cout<<ans<<'\n';
}
#undef int 
int main(){
#define int long long
	ios::sync_with_stdio(0),cin.tie(0); 
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while(T--)solve();
	

	return 0;
}
 
