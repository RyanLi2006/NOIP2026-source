#include<bits/stdc++.h>
#define ll long long
using namespace std;
const ll MOD=1e9+7;
ll c,t,n,p,ans=0;
ll o[5025],ori[5005],ling[5025];
void init(){
	ans=0;
	memset(o,0,sizeof(o));
	memset(ori,0,sizeof(ori));
	memset(ling,0,sizeof(ling));
}
bool check(){
	ll res=0;
	for(ll i=1;i<=n;i++){
		if(o[i]!=0&&o[i]==o[o[i]]){
			for(ll j=min(i,o[i]);j<=max(i,o[i]);j++){
				if(o[j]!=o[i]&&o[j]!=j){
					return false;
				}
			}
		}
		if(o[i]!=ori[i]){
			if(o[i]==i)	continue;
			res++;
		}
	}
	if(res==0)	return true;
	ll cnt=0;
	for(ll i=1;i<=n;i++){
		if(o[i]!=0&&o[i]!=o[o[i]])	cnt++;
	}
	if(cnt>=n-1)	return false;
	else{
		ll sign=0;
		for(ll i=1;i<=n;i++){
			if(o[i]!=0&&o[i]==o[o[i]]){
				for(ll j=min(i,o[i]);j<=max(i,o[i]);j++){
					if(o[j]!=o[i]&&o[j]!=j){
						sign=1;
						break;
					}
				}
			}
		}
		if(sign==1)	return false;
		return true;
	}
}
ll fastpow(ll a,ll b){
	ll res=1;
	while(b){
		if(b&1)	res=(res*a)%MOD;
		a=(a*a)%MOD;
		b>>=1;
	}
	return res;
}
void deal(){
	if(check()){
		ll s=0;
		for(ll i=1;i<=n;i++)	s+=o[i];
		ans=(ans+fastpow(p,s))%MOD;
	}
}
void pai(ll wei){
	if(wei==n+1){
		deal();
		return;
	}
	ll u=(ling[wei]==0)?1:0;
	for(ll i=u;i<=n;i++){
		if(i==0){
			ll sign=0;
			for(ll j=u;j<=n;j++){
				if(j!=wei&&o[j]==wei){
					sign=1;
					break;
				}
			}
			if(sign==1)	continue;
		}
		o[wei]=i;
		pai(wei+1);
	}
}
void solve(){
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		ll flag=0; 
		for(ll i=1;i<=n;i++){
			cin>>o[i];	ori[i]=o[i];
			if(o[i]!=i)	flag=1;
			if(o[i]==0)	ling[i]=1;
		}
		pai(1);
		cout<<ans<<'\n';
		init();
	}
} 
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios_base::sync_with_stdio(false);	cin.tie(nullptr);	cout.tie(nullptr);
	solve();
	return 0;
}
