#include<bits/stdc++.h>
using namespace std;
#define endl '\n'
typedef long long ll;
typedef pair<int,int> pii;
auto getmax=[](auto &a,auto b){a=max(a,b);};
auto getmin=[](auto &a,auto b){a=min(a,b);};
const ll inf=4e18;

//gcd(a,b) | (b-a)  -->lcm(a+x,b+x)=(a+x)*(b+x)/gcd(a+x,b+x) 
ll _,T,a,b,ans;
ll gcd(ll x,ll y){return y? gcd(y,x%y):x;}
void check(ll num){
	ll ta=(a+num-1)/num*num;
	ll tb=(b+num-1)/num*num;
	getmin(ans,ta/num*tb);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	
	cin>>_>>T;
	while(T--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ans=inf;
		if(a==b){cout<<a<<endl; continue;}
		for(int i=1; i*i<=b-a; i++)
			if((b-a)%i==0) check(i),check((b-a)/i);
		cout<<ans<<endl;
	}
	
	return 0;
}