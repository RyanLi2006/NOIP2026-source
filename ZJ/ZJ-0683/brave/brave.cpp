#include<bits/stdc++.h>
using namespace std;
#define ls (p<<1)
#define rs ((p<<1)|1)
const int N=5e5+5;long long _,T,n,q,a[N],b[N],pre[N],suf[N];
struct Tree{
	struct tree{long long mx;}tr[N<<2];int k;
	void push_up(int p){tr[p].mx=max(tr[ls].mx,tr[rs].mx);}
	void build(int p,int l,int r){
		if(l==r){tr[p].mx=(k?a[l]-suf[l+1]:a[l]-pre[l-1]);return ;}
		int mid=l+r>>1;build(ls,l,mid),build(rs,mid+1,r),push_up(p);
	}
	int find1(int p,int l,int r,int le,int ri,long long v){
		if(tr[p].mx<=v) return 0;if(l==r) return l;
		if(l==le&&r==ri){
			int mid=l+r>>1;return (tr[ls].mx>v?find1(ls,l,mid,l,mid,v):find1(rs,mid+1,r,mid+1,r,v));
		}
		int mid=l+r>>1,cc=0;
		if(le<=mid&&ri>mid) return ((cc=find1(ls,l,mid,le,mid,v))?cc:find1(rs,mid+1,r,mid+1,ri,v));
		else return (le<=mid?find1(ls,l,mid,le,ri,v):find1(rs,mid+1,r,le,ri,v));
	}
	int find2(int p,int l,int r,int le,int ri,long long v){
		if(tr[p].mx<=v) return 0;if(l==r) return l;
		if(l==le&&r==ri){
			int mid=l+r>>1;return (tr[rs].mx>v?find2(rs,mid+1,r,mid+1,r,v):find2(ls,l,mid,l,mid,v));
		}
		int mid=l+r>>1,cc=0;
		if(le<=mid&&ri>mid) return ((cc=find2(rs,mid+1,r,mid+1,ri,v))?cc:find2(ls,l,mid,le,mid,v));
		else return (le<=mid?find2(ls,l,mid,le,ri,v):find2(rs,mid+1,r,le,ri,v));
	}
}tr[2];
int find(long long x,long long y,int k){
	if(!k){
		int l=0,r=n+1,mid;while(l+1<r) mid=l+r>>1,(b[mid]<=x+y?l:r)=mid;
		return l;
	}else{
		int l=0,r=n+1,mid;while(l+1<r) mid=l+r>>1,(b[mid]>=x-y?r:l)=mid;
		return r;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0),cout.tie(0);
	cin>>_>>T;while(T--){
		cin>>n>>q;for(int i=1;i<=n;i++) cin>>a[i];for(int i=1;i<=n;i++) cin>>b[i];
		for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
		suf[n+1]=0;for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
		tr[0].k=0,tr[1].k=1,tr[0].build(1,1,n),tr[1].build(1,1,n);
		while(q--){
			long long x,y,t,k;cin>>x>>y>>t;
			if(y>b[n]){cout<<x<<(q?' ':'\n');continue;}
			int l=0,r=n+1,mid,flag=1;while(l+1<r) mid=l+r>>1,(b[mid]<=y?l:r)=mid;
			while(t>0&&flag){
				if(r>n||b[r]-y>t) break;t-=(b[r]-y),y=b[r],flag=0;
				long long cc=tr[0].find1(1,1,n,r,n,x-pre[r-1]),g=find(y,t,0);
				if(!cc){x+=pre[g]-pre[r-1];break;}
				if(g<cc){x+=pre[g]-pre[r-1];break;}
				flag|=(cc!=r),x+=pre[cc-1]-pre[r-1],t-=(b[cc]-y),r=cc,y=b[cc];
				
				if(l<1||y-b[l]>t) break;t-=(y-b[l]),y=b[l];
				cc=tr[1].find2(1,1,n,1,l,x-suf[l+1]),g=find(y,t,1);
				if(!cc){x+=suf[g]-suf[l+1];break;}
				if(g>cc){x+=suf[g]-suf[l+1];break;}
				flag|=(cc!=l),x+=suf[cc+1]-suf[l+1],t-=(y-b[cc]),l=cc,y=b[cc];
			}
			cout<<x<<(q?' ':'\n');
		}
	}
	return 0;
}
