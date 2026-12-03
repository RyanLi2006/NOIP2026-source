#include<bits/stdc++.h>
using namespace std;

ifstream fin("brave.in");
ofstream fout("brave.out");
#define cin fin
#define cout fout

using i64=long long;

const int N=6e5+5;

i64 n,q,a[N],x[N],sa[N],mxL[N<<2],locL[N<<2],mxR[N<<2],locR[N<<2];

#define ls (u<<1)
#define rs (u<<1|1)
#define mid ((l+r)>>1)

void bld(int u=1,int l=1,int r=n){
	if(l==r){
		mxL[u]=mxR[u]=a[l];
		locL[u]=locR[u]=l;
		return;
	}
	bld(ls,l,mid),bld(rs,mid+1,r);
	i64 val=mxR[rs]-(sa[mid]-sa[l-1]);
	if(mxR[ls]>=val) mxR[u]=mxR[ls],locR[u]=locR[ls];
	else mxR[u]=val,locR[u]=locR[rs];
	val=mxL[ls]-(sa[r]-sa[mid]);
	if(mxL[rs]>=val) mxL[u]=mxL[rs],locL[u]=locL[rs];
	else mxL[u]=val,locL[u]=locL[ls];
}

int findR(int p,i64 at,int u=1,int l=1,int r=n){
	if(l==r) return (mxR[u]<=at+sa[l-1]-sa[p-1])?-1:l;
	if(p<l){
		if(mxR[ls]>at+sa[l-1]-sa[p-1]) return findR(p,at,ls,l,mid);
	} else if(p<=mid){
		int res=findR(p,at,ls,l,mid);
		if(~res) return res;
	}
	return findR(p,at,rs,mid+1,r);
}

int findL(int p,i64 at,int u=1,int l=1,int r=n){
	if(l==r) return (mxL[u]<=at+sa[p]-sa[l])?-1:l;
	if(p>r){
		if(mxL[rs]>at+sa[p]-sa[r]) return findL(p,at,rs,mid+1,r);
	} else if(p>mid){
		int res=findL(p,at,rs,mid+1,r);
		if(~res) return res;
	}
	return findL(p,at,ls,l,mid);
}

#undef mid

int ccc;

void work(){
	++ccc;
	cin>>n>>q;
	for(int i=1;i<=n;++i){	
		cin>>a[i];
		sa[i]=sa[i-1]+a[i];
	}
	bld();
	sa[n+1]=0;
	x[0]=-2e15;
	x[n+1]=2e15;
	for(int i=1;i<=n;++i) cin>>x[i];
	for(int i=1;i<=q;++i){
		i64 at,tim,plc;
		cin>>at>>plc>>tim;
		int R=lower_bound(x+1,x+1+n,plc)-x;
		int L=R-1,d=1; // L,R open
		while(tim>0&&((L&&a[L]<=at)||(R<=n&&a[R]<=at))){
			if(d==-1){
				if(!L||a[L]>at){
					tim-=plc-x[L];
					plc=x[L];
					d=1;
					continue;
				}
				if(plc-x[L]>tim){
					tim=0;
					continue;
				}
				int lp=findL(L,at);
				if(lp==-1) lp=0;
				if(tim<plc-x[lp]){
					int p=lower_bound(x+lp,x+L+1,plc-tim)-x;
					at+=sa[L]-sa[p-1];
					tim=0;
					continue;
				}
				at+=sa[L]-sa[lp];
				tim-=plc-x[lp];
				plc=x[lp];
				d=1;
				L=lp;
			} else {
				if(R>n||a[R]>at){
					tim-=x[R]-plc;
					plc=x[R];
					d=-1;
					continue;
				}
				if(x[R]-plc>tim){
					tim=0;
					continue;
				}
				int rp=findR(R,at);
				if(rp==-1) rp=n+1;
				if(tim<x[rp]-plc){
					int p=upper_bound(x+R,x+rp+1,plc+tim)-x-1;
					at+=sa[p]-sa[R-1];
					tim=0;
					continue;
				}
				at+=sa[rp-1]-sa[R-1];
				tim-=x[rp]-plc;
				plc=x[rp];
				d=-1;
				R=rp;
			}
		}
		cout<<at<<" ";
	}
	cout<<"\n";
}

signed main(){
	int sid,T;
	for(cin>>sid>>T;T--;work());
	return 0;
}

struct Code{
	Code(){ ios::sync_with_stdio(0),cin.tie(0),cout.tie(0); }
	~Code(){ cout.flush(),fin.close(),fout.close(); }
} wtl;