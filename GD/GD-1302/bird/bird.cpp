#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e3+10,mod=1e9+7;
int c,t,n,p,ans,a[N];//,f[50]//,lazy[4*N],tree[4*N];
bool v2[3][3],v3[4][4][4];//,v4[5][5][5][5],v5[6][6][6][6][6],v6[7][7][7][7][7][7];
int ps(int x){
	int sum=1;
	while(x--) sum=(sum*p)%mod;
	return sum;
}
void c2(int a1,int a2){
	if(!v2[a1][a2]) ans=(ans+ps(a1+a2))%mod;
	v2[a1][a2]=1;
	return;
}
void c3(int a1,int a2,int a3){
	if(!v3[a1][a2][a3]) ans=(ans+ps(a1+a2+a3))%mod;
	v3[a1][a2][a3]=1;
	return;
}
//void pushdown(int p,int l,int r){
//	if(!lazy[p]) return;
//	if(l==r) return;
//	int mid=(l+r)>>1;
//	lazy[p<<1]=lazy[(p<<1)|1]=lazy[p];
//	tree[p<<1]=lazy[p]*(mid-l+1);
//	tree[(p<<1)|1]=lazy[p]*(r-mid);
//	lazy[p]=0;
//	return;
//}
//void update(int p,int l,int r,int L,int R,int val){
//	if(L<=l&&r<=R){
//		tree[p]=val*(r-l+1);
//		lazy[p]=val;
//		return;
//	}
//	pushdown(p,l,r);
//	int mid=(l+r)>>1;
//	if(mid>=L) update(p<<1,l,mid,L,R,val);
//	if(mid<R) update((p<<1)|1,mid+1,r,L,R,val);
//	tree[p]=tree[p<<1]+tree[(p<<1)|1];
//	return;
//}
//int query(int p,int l,int r,int L,int R){
//	if(L<=l&&r<=R) return tree[p];
//	int sum=0,mid=(l+r)>>1;
//	if(mid>=L) sum+=query(p<<1,l,mid,L,R);
//	if(mid<R) sum+=query((p<<1)|1,mid+1,r,L,R);
//	return sum;
//}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
//	f[0]=1;
	while(t--){
		cin>>n>>p;
		ans=0;//,f[1]=p;
//		for(int i=2;(1<<i)<=mod;i++) f[i]=(f[i-1]*f[i-1])%mod;
		memset(v2,0,sizeof(v2));
		memset(v3,0,sizeof(v3));
//		memset(v4,0,sizeof(v4));
//		memset(v5,0,sizeof(v5));
//		memset(v6,0,sizeof(v6));
		for(int i=1;i<=n;i++) cin>>a[i];
		if(n==1){
			if(a[1]) cout<<p<<'\n';
			else cout<<1+p<<'\n';
			continue;
		}
		if(n==2){
			c2(a[1],a[2]);c2(1,a[2]);c2(a[1],2);
			c2(1,1);c2(2,2);c2(1,2);
			cout<<ans<<'\n';continue;
		}
		if(n==3){
			c3(a[1],a[2],a[3]);
			c3(a[1],2,a[3]);
			c3(a[1],2,3);
			c3(a[1],2,2);
			c3(a[1],3,3);
			c3(a[1],a[2],3);
			c3(1,a[2],3);
			c3(1,a[2],a[3]);
			c3(1,2,a[3]);
			c3(1,1,a[3]);
			c3(2,2,a[3]);
			c3(1,1,1);c3(1,1,2);c3(1,1,3);
			c3(1,2,1);c3(1,2,2);c3(1,2,3);
			c3(1,3,3);
			c3(2,2,1);c3(2,2,2);c3(2,2,3);
			c3(2,3,3);
			c3(3,2,2);c3(3,2,3);
			c3(3,3,3);
			cout<<ans<<'\n';continue;
		}
	}
	return 0;
}
