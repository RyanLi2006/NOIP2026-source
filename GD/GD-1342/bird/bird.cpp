#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e9+7;
const int maxn=5005;
int d[maxn],a[maxn];
int n,P;
int ksm(int a,int b){
	int t=1;
	while(b){
		if(b&1)t=t*a%mod;
		a=a*a%mod;b/=2;
	}return t;
}
int ask(int p,int l,int r,int s,int t){
	if(s<=l&&t<=r)return d[p];
	int mid=(l+r)>>1,ans=1;
	if(s<=mid) ans*=ask(p<<1,l,mid,s,t);
	if(t>mid) ans*=ask(p<<1|1,mid+1,r,s,t);
	return ans;
}

void build(int p,int l,int r){
	if(l==r){
		if(l==a[l]) d[p]=ksm(P,l);
		else d[p]=(ksm(P,l)+ksm(P,a[l]))%mod;
		return;
	}int mid=(l+r)>>1;
	build(p<<1,l,mid);build(p<<1,mid+1,r);
	d[p]=1ll*d[p<<1]*d[p<<1|1]%mod;
	for(int i=1;i<=mid;i++){
		for(int j=1;j<=mid;j++){
			for(int x=i;x<=j;x++){
				int tl=1,tr=1;
				if(i!=1) tl=ask(1,1,n,l,i-1);
				if(j!=n) tr=ask(1,1,n,j+1,r);
				d[p]=(d[p]+tl*tr%mod*ksm(p,j+mid-i+1)%mod)%mod;
			}
		}
	}
}
main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>P;
		memset(d,1,sizeof(d));
		for(int i=1;i<=n;i++) cin>>a[i];
		build(1,1,n);
		cout<<d[1]<<'\n';
	}
	return 0;
}
