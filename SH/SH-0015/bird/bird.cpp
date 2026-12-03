#include<bits/stdc++.h>
using namespace std;
using ll = long long;
const ll N=5005,mod=1e9+7;
ll cc,T,n,p,a[N],b[N],pp[N];
ll ksm(ll x,ll num){
	ll ret=1;
	while(num>0){
		if(num&1)ret=ret*x%mod;
		num>>=1;
		x=x*x%mod;
	}
	return ret;
}
bool OK(){
	bool ret=0;
	for(ll x=0;x<(1ll<<n);++x){
		ret=1;
		for(ll i=1;i<=n;++i){
			if(x&(1ll<<(i-1))){
				if(b[i]>i){
					for(ll j=i+1;j<=b[i];++j){
						if(x&(1ll<<(j-1))){
							if(b[j]<=i)ret=0;
						}
					}
				}
			}
			else{
				if(b[i]!=a[i])ret=0;
				for(ll j=1;j<i;++j){
					if(x&(1ll<<(j-1))){
						if(b[j]>=i)ret=0;
					}
				}
				for(ll j=i+1;j<=n;++j){
					if(x&(1ll<<(j-1))){
						if(b[j]<=i)ret=0;
					}
				}
			}
			if(!ret)break;
		}
		if(ret)return 1;
	}
	return 0;
}
ll dfsBF(ll i){
	ll ret=0;
	if(i>n){
		if(OK()){
			return 1;
		}
		return 0;
	}
	if(a[i]==0){
		b[i]=0;
		ret+=dfsBF(i+1);
	}
	for(ll j=1;j<=n;++j){
		b[i]=j;
		ret+=dfsBF(i+1)*pp[b[i]]%mod;
		if(ret>=mod)ret-=mod;
	}
	if(ret>=mod)ret%=mod;
	return ret;
}
void solveBF(){
	ll ret=dfsBF(1);
	ret=(ret%mod+mod)%mod;
	cout<<ret<<"\n";
}
ll dfsA(ll i,ll J,ll lstr){
	ll ret=0;
	if(i>n){
		return 1;
	}
	for(ll j=1;j<=n;++j){
		b[i]=j;
		if(lstr&&b[i]<i)continue;
		if(b[i]>i)ret+=dfsA(i+1,i,1)*pp[b[i]]%mod;
		else if(b[i]<i){
			bool okkk=1;
			for(ll o=b[i];o<i;++o){
				if(b[o]>=i)okkk=0;
			}
			if(okkk)ret+=dfsA(i+1,J,0)*pp[b[i]]%mod;
		}
		else ret+=dfsA(i+1,J,0)*pp[b[i]]%mod;
		if(ret>=mod)ret-=mod;
	}
	if(ret>=mod)ret%=mod;
	return ret;
}
void solveA(){
	ll ret=dfsA(1,0,0);
	ret=(ret%mod+mod)%mod;
	cout<<ret<<"\n";
}
void solve(){
	solveBF();
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>cc>>T;
	while(T--){
		cin>>n>>p;
		for(ll i=1;i<=n;++i){
			cin>>a[i];
		}
		pp[0]=1;
		for(ll i=1;i<=n;++i){
			pp[i]=pp[i-1]*p%mod;
		}
		if(cc<=2&&n<=6)solveBF();
		else if(cc==3)solveA();
		else solve();
	}
	return 0;
}
