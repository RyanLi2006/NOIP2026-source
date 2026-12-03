#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,T,a[500010],b[500010],n,q,L,R,sum[500010],g[500010],mn[2000010];
struct node{
	int idx,res,r;
};
void push_up(int x){
	mn[x]=min(mn[x*2],mn[x*2+1]);
}
void build(int x,int l,int r){
	if(l==r){
		mn[x]=g[l];
		return ;
	}
	int mid=(l+r)>>1;
	build(x*2,l,mid);
	build(x*2+1,mid+1,r);
	push_up(x);
}
int query(int x,int l,int r,int ql,int qr){
	if(l>=ql&&r<=qr){
		return mn[x];
	}
	int mid=(l+r)>>1;
	int res=1e18;
	if(ql<=mid) res=min(res,query(x*2,l,mid,ql,qr));
	if(qr>mid) res=min(res,query(x*2+1,mid+1,r,ql,qr));
	return res;
}
node zheng(int idx,int x,int r){
	int res=x;
	int maxx=upper_bound(b+1,b+1+n,r+b[idx])-b-1;
	if(x<a[idx]) return {idx,x,r};
	
	int ll=idx,rr=maxx;
	//cout<<ll<<" "<<rr<<endl;
	while(ll<rr){
		int mid=(ll+rr+1)>>1;
		if(query(1,1,n,idx,mid)>=sum[idx-1]-x){
			ll=mid;
		}
		else {
			rr=mid-1;
		}
	}
	R=ll+1;
	if(ll+1>n) return {ll,sum[ll]-sum[idx-1]+x,0};
	return {ll+1,sum[ll]-sum[idx-1]+x,r-(b[ll+1]-b[idx])};
}
node fu(int idx,int x,int r){
	int res=x;
	for(int i=idx;i>=1;i--){
		if(b[idx]-b[i]>r) {
			return {i+1,res,r-(b[idx]-b[i])};
		}
		L=i;
		if(a[i]<=res) {
			res+=a[i];
			//cout<<res<<endl;
		}
		else {
			//cout<<res<<endl;
			return {i,res,r-(b[idx]-b[i])};
		}
	}
	return {1,res,0};
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum[i]=sum[i-1]+a[i];
			g[i]=sum[i-1]-a[i];
			//cout<<g[i]<<" ";
		}
		build(1,1,n);
		query(1,1,n,1,n);
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		b[n+1]=b[n];
		b[0]=b[1];
		while(q--){
			int x,y,r;
			cin>>x>>y>>r;
			
			int idx=upper_bound(b+1,b+1+n,y)-b;
			L=idx-1;R=idx;
			node f={R,x,r-(b[R]-y)};
			int tmp=0;
			while(1){
				if(f.r<0) break;
				if(f.res==tmp) break;
				else tmp=f.res;
				if(R>n) break;
				
				f=zheng(R,f.res,f.r);
				//cout<<1<<" "<<f.res<<" "<<f.r<<endl;
				f.r-=b[R]-b[L];
				if(f.r<0) break;
				if(L<1) break;
				f=fu(L,f.res,f.r);
				//cout<<2<<" "<<f.res<<" "<<f.r<<endl;
				f.r-=b[R]-b[L];
				if(f.r<0) break;
			}
			
			cout<<f.res<<" ";
			
		}
		cout<<endl;
	}
	return 0;
} 
/*
0 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000
*/
