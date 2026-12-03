#include<bits/stdc++.h>
using namespace std;
using ll=long long;
int c,t;
ll a,b;
set<int> s;
bool isp(ll x){
	
	for(int i=2;i<sqrtl(x);i++){
		if(x%i==0)return 0;
	}
	
	return 1;
}
int gcd(ll n,ll m){
	if(m==0)return n;
	return gcd(m,n%m);
} 
int f(ll n,ll m){
	return m/n;
	//ll x=gcd(n,m);
	//cout<<n<<' '<<m;
	/*ll lst=1;
	for(int i=2;i<=sqrtl(m);i++){
		if(m%i !=0)continue;
		
		if(m/i < n)return lst;
		else lst=i;
//		if(gcd(n+i,m)==n+i or gcd(a+i,b+i)==a+i)return i;
	}*/
	
}
int f2(ll n,ll m){
	return n/m + 1;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("chord.in","r",stdin);//别忘了freopen 
	freopen("chord.out","w",stdout);//别忘了freopen
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(b<a)swap(a,b);
		if(b-a==1){
			cout<<1ll*a*b<<'\n';
			continue;
		}
		ll ans,x=b-a;
		if(gcd(a,b)==a){
			cout<<b<<'\n';
		}
		else if(b>2*a){
			if(isp(x)){
				cout<<2*x<<'\n';
				continue;
			}
			//cout<<f(a,x)<<' ';
			ans=x/f(a,x)-a+b;
			cout<<ans<<'\n';
		}
		else{
			if(a%x==0){
				cout<<(a/x)*b<<'\n';
				continue;
			}
			ans=x*f2(a,x)-a;
			cout<<(long long)((__int128)(a+ans)*(__int128)(b+ans)/gcd(a+ans,b+ans));
			cout<<'\n';
		}
	}
	return 0;
} 
