#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,q,a[N],x[N],d[N<<2],b[N<<2],sum[N];
void build(int s,int t,int p){
//	d[p].s=s,d[p].t=t;
	if (s==t){
		d[p]=a[s];
		b[p]=a[s];
		return ;
	}
	int mid=s+t>>1;
	build(s,mid,p<<1);
	build(mid+1,t,p<<1|1);
	d[p]=max(d[p<<1],d[p<<1|1]-(sum[mid]-sum[s-1]));
	b[p]=max(d[p<<1|1],d[p<<1]-(sum[t]-sum[mid]));
	return ;
}
int check(int l,int r,int s,int t,int p,int id){
	if (l<=s&&t<=r) return (id==1?d[p]:b[p]);
	int mid=s+t>>1;
	if (l<=mid&&r>mid){
		int ansl=check(l,r,s,mid,p<<1,id);
		int ansr=check(l,r,mid+1,t,p<<1|1,id);
		if (id==1) return max(ansl,ansr-(sum[mid]-sum[s-1]));
		else return max(ansr,ansl-(sum[t]-sum[mid]));
	}
	if (l<=mid) return check(l,r,s,mid,p<<1,id);
	return check(l,r,mid+1,t,p<<1|1,id);
}
int solve(int b,int y,int m,int st){
	int l,r,fx=1;
	l=r=st,m-=(x[st]-y);
	if (a[st]<=b) b+=a[st];
	else fx=0;
	while (m>0&&(a[l-1]<=b||a[r+1]<=b)){//m
		int L,R,mid;
		if (fx==1){
			L=r,R=n+1;
			while (L+1<R){
				mid=L+R>>1;
				if (b>=check(r+1,mid,1,n,1,1)&&x[mid]-x[r]<=m) L=mid;
				else R=mid;
			}
			if (L==r) return b;
			m-=x[L]-x[r];
			b+=sum[L]-sum[r];
			r=L;
			if (x[r]-x[l]>m||L==n) return b;
			fx=0;m-=(x[r]-x[l]);
		}
		else{
			L=0,R=l;
			while (L+1<R){
				mid=L+R>>1;
				if (b>=check(mid,l-1,1,n,1,2)&&x[l]-x[mid]<=m) R=mid;
				else L=mid;
			}
			if (l==R) return b;
			m-=(x[l]-x[R]);
			b+=sum[l-1]-sum[R-1];
			l=R;
			if (x[r]-x[l]>m||L==0) return b;
			fx=1;m-=(x[r]-x[l]);
		}
	}
	return b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int id,T;
	scanf ("%lld%lld",&id,&T);
	while (T--){
		scanf ("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++) scanf ("%lld",&a[i]);
		for (int i=1;i<=n;i++) scanf ("%lld",&x[i]);
		for (int i=1;i<=n;i++) sum[i]=sum[i-1]+a[i];
		build(1,n,1);
		while (q--){
			int b,y,m;
			scanf ("%lld%lld%lld",&b,&y,&m);
			int L=0,R=n+1,mid;
			while (L+1<R){
				mid=L+R>>1;
				if (x[mid]>=y) R=mid; 
				else L=mid;
			}
//			cout<<R<<" ";
			if (R==n+1||x[R]-y>m){
				printf ("%lld ",b);
				continue;
			}
			if (x[R]-y==m){
				printf ("%lld ",b>=a[R]?b+a[R]:b);
				continue;
			}
			printf ("%lld ",solve(b,y,m,R));
		}
		printf ("\n");
	}

	return 0;
}
/*
0 1 
4 1
2 3 5 8
-4 -2 0 2
4 -1 2
4
*/
