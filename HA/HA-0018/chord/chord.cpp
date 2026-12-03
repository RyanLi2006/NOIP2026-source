/*sto_stO__永远铭记—————丁浩文—————史诗级大帅哥__Orz_orz*/ 
#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define dd double
#define pii pair<int,int>
#define pll pair<ll,ll>
ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||ch>'9'){
		if(ch=='-')f=-1;
		ch=getchar();
	}
	while(ch>='0'&&ch<='9'){
		x=x*10+ch-'0';
		ch=getchar();
	}
	return x*f;
}

ll lcm(ll a,ll b){
	return a*b/__gcd(a,b);
}
int C,t;
ll a,b,c;
//io
void input(){
	a=read(),b=read();
}
//solve
ll ans;
void solve(){
	ans=lcm(a,b);
	c=abs(a-b);
	ll minn=min(a,b);
	vector<ll>yin;
	for(ll i=1;i*i<=c;i++){
		if(c%i==0){
			yin.push_back(i);
			if(c/i!=i)yin.push_back(c/i);
		}
	} 
	for(auto i:yin){
		ll d=minn/i*i;
		if(minn%i)d+=i;
		ll x=d-minn;
		ans=min(ans,(b+x)*(a+x)/__gcd(d,c));
	}
	cout<<ans<<endl;
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	C=read(),t=read();
	while(t--){
		input();
		solve();
	}
	return 0;
}
/*
0 1
5 11
*/
