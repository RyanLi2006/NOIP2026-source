#include<bits/stdc++.h>
#include<cstdio>
#define ll long long
#define fg cout<<"-----------------------------"<<endl
#define pb push_back
#define mk make_pair
#define pii pair<ll,int>
#define mt(x) memset(x,0,sizeof(x))
#define inf (ll)1e18
using namespace std;
const int N=5e5+5,mod=1e9+7;
bool M1;
ll a,b;
ll gcd(ll a,ll b){
	if(!b) return a;
	return gcd(b,a%b);
}
ll lcm(ll a,ll b){
	return a*b/gcd(a,b);
}
ll cnt,pri[N],vis[N];
void init(){
	for(ll i=2;i<N;i++){
		if(!vis[i]) pri[++cnt]=i;
		for(ll j=1;j<=cnt&&i*pri[j]<N;j++){
			vis[i*pri[j]]=1;
			if(i%pri[j]==0) break;
		}
	}
}
int p(ll x){
	for(ll i=1;i<=cnt&&pri[i]<x;i++){
		if(x%pri[i]==0) return 0;
	}
	return 1;
}
ll brute(ll a,ll b){
	ll res=lcm(a,b);
	for(ll i=1;i<=abs(a-b);i++){
		if(lcm(a+i,b+i)<res){
			res=lcm(a+i,b+i);
		}
	}
	return res; 
}
mt19937 rng(random_device{}());
void work(){
	cin>>a>>b;
//	a=rng()%10000+1,b=rng()%10000+1;
	if(a>b) swap(a,b);
	ll c=b-a,x=0;
	if(a+1==b){
		cout<<a*b<<'\n';
		return;
	}
	if(b%a==0){
		cout<<b<<'\n';
		return;
	}
	if(p(c)){
		if(a*2<=b) x=b-a*2;
		else{
			x=b-a;
			ll t=a/x*x;
			x=(x-(a-t))%x;
		}
	}else{
		if(a<=c){
			for(ll i=1;i*i<=c;i++){
				if(c%i==0){
					ll y=c/i-a;
					if(y>=0&&lcm(a+y,b+y)<lcm(a+x,b+x)) x=y;
					y=i-a;
					if(y>=0&&lcm(a+y,b+y)<lcm(a+x,b+x)) x=y;
				}
			}
		}else{
			x=b-a;
			ll t=a/x*x;
			x=(x-(a-t))%x;
			if(lcm(a+x,b+x)>lcm(a,b)) x=0;
		}
	}
//	if(lcm(a+x,b+x)!=brute(a,b)){
//		cout<<"NO!!\n";
//		cout<<"a="<<a<<" b="<<b<<" x="<<x<<" lcm="<<lcm(a+x,b+x)<<" brute="<<brute(a,b)<<endl; 
//	}
	cout<<lcm(a+x,b+x)<<'\n';
}
bool M2;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int T,C;
	cin>>C>>T;
	init();
	while(T--) work();
//	cerr<<"used memory="<<(&M1-&M2)/1024/1024<<"MB"<<endl;
	return 0;
} 
/*
0 4
1000000000 1000000000
999990000 1000000000
9999 19999
1000000000 999990000

1000000000
99999000000000
20000
99999000000000

*/
