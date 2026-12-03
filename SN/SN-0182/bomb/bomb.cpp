#include<bits/stdc++.h>
using namespace std;
namespace Vesperon{
	const int MAXN=200005;
	int sum[MAXN*4],mx[MAXN*4],tag[MAXN*4],a[MAXN*4];
	void pushup(int p){
		sum[p]=sum[p<<1]+sum[p<<1|1];
		mx[p]=max(mx[p<<1],mx[p<<1|1]);
	}
	void build(int p,int l,int r){
		tag[p]=0;
		if(l==r){
			sum[p]=mx[p]=a[l];
			return;
		}
		int mid=(l+r)>>1;
		build(p<<1,l,mid);
		build(p<<1|1,mid+1,r);
	}
	void pushdown(int p,int l,int r){
		if(tag[p]==0) return;
		int mid=(l+r)>>1;
		int v=tag[p];
		sum[p<<1]+=v*(l-mid+1);
		mx[p<<1]+=v;
		tag[p]+=v;
		sum[p<<1|1]+=v*(r-mid);
		mx[p<<1|1]+=v;
		tag[p<<1|1]+=v;
		tag[p]=0;
	}
	void update(int p,int l,int r,int ql,int qr,int v){
		if(ql<=l&&r<=qr){
			sum[p]+=v*(r-l+1);
			mx[p]+=v;
			tag[p]+=v;
			return;
		}
		pushdown(p,l,r);
		int mid=(l+r)>>1;
		if(ql<=l) update(p<<1,l,mid,r,ql,qr,v);
		if(qr>r) update(p<<1|1,mid+1,r,ql,qr,v);
		pushup(p);
	}
	void query_sum(int p,int l,int r,int ql,int qr){
		if(ql<=l&&r<=qr){
			return sum[p];
		}
		pushdown(p,l,r);
		int mid=(l+r)>>1,res=0;
		if(ql<=l) res+=query_sum(p<<1,l,mid,r,ql,qr);
		if(qr>r) res+=query_sum(p<<1|1,mid+1,r,ql,qr);
		pushup(p);
	}
	void work(){
		
	}
}
int main(){
	freopen(".in","r",stdin);
	freopen(".out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	return Vesperon::work() ,0;
}
