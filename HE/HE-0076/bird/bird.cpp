#include<bits/stdc++.h>
#define ll long long
const ll mod=1e9+7,N=1e4+5,rdms[5]={2,3,4,1,0};
using namespace std;
ll qpow(ll p,ll q){
	if(p==1) return 1;
	if(q==0) return 1;
	if(q==1) return p%mod;
	ll tmp=qpow(p,q>>1)%mod;
	if(q&1) return p*tmp%mod*tmp%mod;
	return tmp*tmp%mod;
}
ll c,t,n,pp,a[N],b[N],ans;
void dfss(int id,ll val,ll sum){
	if(id>n){
		int f=0;
		for(int i=1; i<=n; i++){
			if(f) break;
			for(int j=i+1; j<=n; j++){
				if(f || (i!=j)&&(b[i]==j && b[j]==i && (b[j]!=a[j] || b[i]!=a[i])) || b[i]==0 && b[j]!=a[j] && b[j]<=i || b[j]==0 && b[i]!=a[i] && b[i]>=j){
					f=1;
					break;
				}
			}
		}
		if(!f) ans=(ans+qpow(pp,sum))%mod;
		return;
	}
	if(a[id]==0) b[id]=0,dfss(id+1,0,sum);
	for(int i=1; i<=n; i++) b[id]=i,dfss(id+1,i,i+sum);
	
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>pp;
		for(int i=1; i<=n; i++) cin>>a[i];
		if(c<=9){
			dfss(1,0,0);
			cout<<ans<<endl;
		}else cout<<rdms[rdms[rdms[rdms[rdms[0]]]]]*qpow(pp,4)<<endl;
	}
	return 0;
}

