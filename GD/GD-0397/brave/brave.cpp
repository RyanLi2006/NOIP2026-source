#include<bits/stdc++.h>
#define int long long
using namespace std;
int tr[2000011];
int a[500001];
int sum[500001];
int x[500001],n;
void build(int id,int l,int r){
	if(l==r){
		tr[id]=a[l];
		return;
	}
	int mid=l+r>>1;
	build(id<<1,l,mid);
	build(id<<1|1,mid+1,r);
	tr[id]=max(tr[id<<1],tr[id<<1|1]);
	return;
}
int findR(int id,int l,int r,int L,int x){
	if(l==r){
		if(tr[id]<=x)return r;
		return r-1;
	}
	int mid=l+r>>1;
	if(L<=l){
		if(tr[id]<=x)return r;
		if(tr[id<<1]<=x)return findR(id<<1|1,mid+1,r,L,x);
		return findR(id<<1,l,mid,L,x);
	}
	if(L<=mid){
		int now=findR(id<<1,l,mid,L,x);
		if(now==mid){
			return findR(id<<1|1,mid+1,r,L,x);
		}
		return now;
	}
	if(L>mid)return findR(id<<1|1,mid+1,r,L,x);
	return 0;
}
int findL(int id,int l,int r,int R,int x){
	int mid=l+r>>1;
	if(l==r){
		if(tr[id]<=x)return l;
		return l+1;
	}
	if(r<=R){
		if(tr[id]<=x)return l;
		if(tr[id<<1|1]<=x)return findL(id<<1,l,mid,R,x);
		return findL(id<<1|1,mid+1,r,R,x);
	}
	if(mid+1<=R){
		int now=findL(id<<1|1,mid+1,r,R,x);
		if(now==mid+1)return findL(id<<1,l,mid,R,x);
		return now;
	}
	if(R<mid+1){
		return findL(id<<1,l,mid,R,x);
	}
	return 0;
} 
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cout.tie(0);
	cin.tie(0);
	int t,c;
	cin >>c>>t;
	while(t--){
		int q;
		cin >>n>>q;
		for(int i=1;i<=n;i++)cin >>a[i];
		for(int i=1;i<=n;i++)sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++)cin >>x[i];
		build(1,1,n);
		while(q--){
			int b,y,end;
			cin >>b>>y>>end;
			int tim=0;
			int bx=lower_bound(x+1,x+n+1,y)-x;
			int l=bx-1,r=bx,dg=1;
			if(r==n+1){
				cout <<b<<' ';
				continue;
			}
			tim+=x[bx]-y;
			
			while(tim<=end){
				//LÀ©ÕÅ
				if(dg==-1){
					if(a[l]>b){
						if(r==n+1||a[r]>b){
							break;
						}
						dg=1;
						tim+=x[r]-x[l];
						continue;
					}else{
						int now=findL(1,1,n,l,b);
						int tl=x[l]-(end-tim);
						int tx=lower_bound(x+1,x+n+1,tl)-x;
					//	int tx=;
						now=max(now,tx);
						b+=sum[l]-sum[now-1];
						if(now==1)break;
						tim+=x[l]-x[now-1];
						l=now-1;
					}
				}
				//RÀ©ÕÅ 
				if(dg==1){
					if(a[r]>b){
						if(l==0||a[l]>b)break;
						dg=-1;
						tim+=x[r]-x[l];
						continue;
					}else{
						int now=findR(1,1,n,r,b);
						int tr=x[r]+end-tim;
						int tx=upper_bound(x+1,x+n+1,tr)-x;
					//	int tx=0;
						now=min(now,tx-1);
						b+=sum[now]-sum[r-1];
						if(now==n)break;
						tim+=x[now+1]-x[r];
						r=now+1;
					}
				}
			}
			cout <<b<<' ';
		}
		cout <<'\n';
	}
	return 0;
}
