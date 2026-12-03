#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define lll __int128

const int N=5e5+5;
const ll INF=0x3f3f3f3f3f3f3f3fll;

struct node{
	ll kl,kr,mv,sum;
	ll mv0,sum0;int tt;
	int lz;int lp,rp;
}t[4*N];int tp=0;
int lzT=0;

int n,a[N],x[N];


void pu(int rt){
	if(!t[rt].lp)return;
	int lp=t[rt].lp,rp=t[rt].rp;
	t[rt].kl=t[lp].kl;
	t[rt].kr=t[rp].kr;
	t[rt].mv=max((t[lp].tt==lzT?t[lp].mv:t[lp].mv0),(t[rp].tt==lzT?t[rp].mv:t[rp].mv0));
	t[rt].sum=(t[lp].tt==lzT?t[lp].sum:t[lp].sum0)+(t[rp].tt==lzT?t[rp].sum:t[rp].sum0);
	t[lp].tt=lzT;
}
void alz(int rt){
	t[rt].tt=lzT;
	t[rt].mv=0;t[rt].sum=0;
	t[rt].lz=lzT;
}

int build(int l=1,int r=n){
	if(l==r){
		++tp;
		t[tp].lz=0;t[tp].lp=0;t[tp].rp=0;
		t[tp].kl=x[l];t[tp].kr=x[l];
		t[tp].mv=t[tp].mv0=a[l];t[tp].sum=t[tp].sum0=a[l];
		return tp;
	}
	int mid=(l+r)>>1;
	int rt=++tp;
	t[rt].lz=0;
	t[rt].lp=build(l,mid);
	t[rt].rp=build(mid+1,r);
	pu(rt);
	t[rt].mv0=t[rt].mv;
	t[rt].sum0=t[rt].sum;
	return rt;
}

ll gk(ll L,ll R,ll V,bool l2r,int rt,int l=1,int r=n){
	if(L>t[rt].kr||R<t[rt].kl)return INF;
	if(t[rt].lz==lzT)return INF;
	if((t[rt].tt==lzT?t[rt].mv<=V:t[rt].mv0<=V))return INF;
	if(l==r)return t[rt].kl;
	int mid=(l+r)>>1;
	int lp=t[rt].lp,rp=t[rt].rp;
	if(l2r){
		if(t[lp].kr>=L){
			ll ret=gk(L,R,V,l2r,lp,l,mid);
			if(ret!=INF)return ret;	
		}
		if(t[rp].kl<=R){
			ll ret=gk(L,R,V,l2r,rp,mid+1,r);
			if(ret!=INF)return ret;
		}
		return INF;
	}else{
		if(t[rp].kl<=R){
			ll ret=gk(L,R,V,l2r,rp,mid+1,r);
			if(ret!=INF)return ret;
		}
		if(t[lp].kr>=L){
			ll ret=gk(L,R,V,l2r,lp,l,mid);
			if(ret!=INF)return ret;	
		}
		return INF;
	}
}

ll gs(int L,int R,int rt,int l=1,int r=n){
	if(L>R)return 0;
	if(t[rt].lz==lzT)return 0;
	if(L>t[rt].kr||R<t[rt].kl)return 0;
	if(L<=t[rt].kl&&t[rt].kr<=R)return (t[rt].tt==lzT?t[rt].sum:t[rt].sum0);
	int mid=(l+r)>>1;
	return gs(L,R,t[rt].lp,l,mid)+gs(L,R,t[rt].rp,mid+1,r);
}

void sv(int L,int R,int rt,int l=1,int r=n){
	if(L>R)return;
	if(L>t[rt].kr||R<t[rt].kl)return;
	if(L<=t[rt].kl&&t[rt].kr<=R){
		alz(rt);
		return;
	}
	int mid=(l+r)>>1;
	sv(L,R,t[rt].lp,l,mid);
	sv(L,R,t[rt].rp,mid+1,r);
	pu(rt);
}

int root;

ll Calc(ll b,ll y,ll t){
	int flag=0;
	bool l2r=1;
	while(t>0){
		ll k;
		if(l2r)k=gk(y+1,y+t,b,l2r,root);
		else k=gk(y-t,y-1,b,l2r,root);
		if(k==INF)k=(l2r?y+t:y-t);
		t-=(l2r?k-y:y-k);
		ll sum;
		if(l2r)sum=gs(y+1,k-1,root);
		else sum=gs(k+1,y-1,root);
		b+=sum;
		if(l2r)sv(y+1,k-1,root);
		else sv(k+1,y-1,root);
		y=k;
		ll kv=gs(k,k,root);
		if(b>=kv){
			b+=kv;
			sv(k,k,root);
			flag=0;
		}else{
			flag++;
			l2r=!l2r;
			if(flag>2)break;
		}
	}
	return b;
}

void Solve(){
	int q;cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	
	tp=0;lzT=0;
	root=build();
	
	while(q--){
		lzT++;
		ll b,y,t;cin>>b>>y>>t;
		if(q)cout<<Calc(b,y,t)<<' ';
		else cout<<Calc(b,y,t);
	}
	
	cout<<'\n';
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);ios::sync_with_stdio(0);
	
	int _,T;cin>>_>>T;
	while(T--)Solve();
	
	cout<<flush;
	return 0;
}
