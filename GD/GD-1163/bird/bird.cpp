#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e3+5,mod=1e9+7;
const ll mod1=998244353,mod2=1e9+7;
const ll h1=131,h2=17;
ll testid,Q;
ll n,p,a[N],b[N],ans;
ll t[N];
struct SEG{ ll l,r,x; };
vector<SEG>cs;
struct HASH{
	ll X,Y; 
	bool operator < (const HASH &dt) const{
		if(X<dt.X) return true;
		return Y<dt.Y;
	}
};
map<HASH,bool>app;
//========================================================
ll Fastpow(ll now,ll cs){
	ll res=1;
	while(cs){
		if(cs&1) res=res*now%mod;
		now=now*now%mod; 
		cs>>=1;
	} return res;
}
void check(ll Up){
	for(int i=1;i<=n;i++) b[i]=a[i];
	for(int i=1;i<=Up;i++){
		for(int j=cs[t[i]].l;j<=cs[t[i]].r;j++)
			b[j]=cs[t[i]].x;
	}
	ll cnt=0;
	ll hs1=0,hs2=0;
	for(int i=1;i<=n;i++){
		cnt+=b[i];
		hs1=hs1*h1%mod1; hs1+=b[i]; hs1%=mod1;
		hs2=hs2*h2%mod2; hs2+=b[i]; hs2%=mod2;
	}
	if(!app[{hs1,hs2}]){
		app[{hs1,hs2}]=true;
		ans+=Fastpow(p,cnt); ans%=mod;
	}
}
void OPT(ll x,ll Up){
	if(x>Up){ check(Up); return ; }
	for(int i=0;i<cs.size();i++){
//		if(i==a[x]&&a[x]!=0) continue;
		t[x]=i; OPT(x+1,Up);
	}
}
//========================================================
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>testid; cin>>Q;
	while(Q--){
		cin>>n>>p;
		for(int i=1;i<=n;i++) cin>>a[i];
		ans=0; 
		cs.clear();
		for(int i=1;i<=n;i++)
			for(int j=i;j<=n;j++){
				for(int k=i;k<=j;k++)
					cs.push_back({i,j,k});
			}
//		cout<<"!!"<<cs.size()<<'\n'; 
		for(int i=1;i<=cs.size();i++)
			OPT(1,i);
		cout<<ans<<'\n';
	}
	return 0;
}
