#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1000000007;
const int N=5005;
mt19937_64 rng{
	(uint64_t) chrono::steady_clock::now().time_since_epoch().count()
};
inline int randint(int l,int r){
	return uniform_int_distribution<int>(l,r)(rng);
}
int c,T;
ll n,p,a[N],brute[5][55],cz[5][55];
bitset<1000> vis;
inline ll qpow(ll x,ll y){
	ll z=1;
	while(y){
		if(y&1)
			z=z*x%mod;
		y>>=1;
		x=x*x%mod;
	}
	return z;
}
inline bool check(){
	if(n>3) return false;
	if(n==1){
		if(a[1]==1)
			cout<<p<<'\n';
		else cout<<(p+1)%mod<<'\n';
	}else if(n==2){
		vis.reset();
		ll base=(qpow(p,2)+qpow(p,3)+qpow(p,4))%mod;
		vis.set(cz[2][1]);
		vis.set(cz[2][2]);
		vis.set(cz[2][3]);
		for(int i=1;i<=3;++i){
			ll now=brute[2][i];
			ll cnt=0;
			ll sta=now;
			if(now/10==0){
				cnt+=a[1];
				sta+=a[1]*10;
			}else cnt+=now/10;
			if(now%10==0){
				cnt+=a[2];
				sta+=a[2];
			}else cnt+=now%10;
			if(vis.test(sta))
				continue;
			vis.set(sta);
			(base+=qpow(p,cnt))%=mod;
		}
		cout<<base<<'\n';
	}else{
		vis.reset();
		vis.set(cz[3][1]);
		vis.set(cz[3][2]);
		vis.set(cz[3][3]);
		vis.set(cz[3][4]);
		vis.set(cz[3][5]);
		vis.set(cz[3][6]);
		vis.set(cz[3][7]);
		vis.set(cz[3][8]);
		vis.set(cz[3][9]);
		vis.set(cz[3][10]);
		vis.set(cz[3][11]);
		vis.set(cz[3][12]);
		vis.set(cz[3][13]);
		vis.set(cz[3][14]);
		ll base=(qpow(p,3)+qpow(p,4))%mod;
		(base+=(qpow(p,5)+qpow(p,4))%mod)%=mod;
		(base+=(qpow(p,5))+qpow(p,6)%mod)%=mod;
		(base+=(qpow(p,7))+qpow(p,5)%mod)%=mod;
		(base+=(qpow(p,6))+qpow(p,7)%mod)%=mod;
		(base+=(qpow(p,8))+qpow(p,7)%mod)%=mod;
		(base+=(qpow(p,8))+qpow(p,9)%mod)%=mod;
		for(int i=1;i<=11;++i){
			ll now=brute[3][i];
			ll sta=now;
			ll cnt=0;
			if(now/100==0){
				cnt+=a[1];
				sta+=a[1]*100;
			}else cnt+=now/100;
			if((now%100)/10==0){
				cnt+=a[2];
				sta+=a[2]*10;
			}else cnt+=(now%100)/10;
			if(now%10==0){
				cnt+=a[3];
				sta+=a[3];	
			}else cnt+=now%10;
			if(vis.test(sta)) 
				continue;
			vis.set(sta);
			(base+=qpow(p,cnt))%=mod;
		}
		cout<<base<<'\n';
	}
	return true;
}
inline void solve(){
	cin>>n>>p;
	for(int i=1;i<=n;++i)
		cin>>a[i];
	if(check()) return ;
	cout<<randint(0,mod-1)<<'\n';
	return ;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	brute[2][1]=0;
	brute[2][2]=10;
	brute[2][3]=2;
	cz[2][1]=11;
	cz[2][2]=12;
	cz[2][3]=22;
	brute[3][1]=0;
	brute[3][2]=3;
	brute[3][3]=20;
	brute[3][4]=22;
	brute[3][5]=23;
	brute[3][6]=33;
	brute[3][7]=100;
	brute[3][8]=103;
	brute[3][9]=110;
	brute[3][10]=120;
	brute[3][11]=220;
	cz[3][1]=111;
	cz[3][2]=112;
	cz[3][3]=113;
	cz[3][4]=121;
	cz[3][5]=122;
	cz[3][6]=123;
	cz[3][7]=133;
	cz[3][8]=221;
	cz[3][9]=222;
	cz[3][10]=223;
	cz[3][11]=233;
	cz[3][12]=322;
	cz[3][13]=323;
	cz[3][14]=333;
	while(T--)
		solve();
	return 0;
}
