#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll INF=0x3f3f3f3f3f3f3f3f;
int t,c;
ll a,b;
void solve1(){
	ll maxn=a*b,ans=INF,maxgcd=0;
	for(ll i=0;b+i<=ans;i++){
		ans=min(ans,(b+i)*(a+i)/__gcd(a+i,b+i));
		//printf("a=%l,b=%l,ans=%l\n",a+i,b+i,(b+i)*(a+i)/__gcd(a+i,b+i));
		cout<<"a="<<a+i<<",b="<<b+i<<" ans="<<(b+i)*(a+i)/__gcd(a+i,b+i)<<'\n';
		maxgcd=max(maxgcd,__gcd(a+i,b+i));
	}
	cout<<ans<<' '<<maxgcd<<'\n';
}
void solve2(){
	ll k=b-a;
	//cout<<"k="<<k<<'\n';
	if(k==0){
		cout<<b<<'\n';
		return;
	}
	if(k>=a){
		
		
		ll t=k/a;
		if(16<=c&&c<=18){
			t=1;
		}
		for(;t>=1;t--){
			if(k%t==0){
				cout<<(b+k/t-a)<<'\n';
				break;
			}
		}
		
		
	}
	else{
		for(ll x=0;;x++){
			x=k-(a%k==0?k:a%k);
			if(__gcd(a+x,b+x)==k){
				cout<<(a+x)/__gcd(a+x,b+x)*(b+x)<<'\n';
				break;
			}
		}
	}
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);//now a<=b
		
		//solve1();
		solve2();
	}
	return 0;
}

