#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll rd(){
	ll x=0,f=1;
	char c=getchar();
	while(!isdigit(c)){if(c=='-') f=-1;c=getchar();}
	while(isdigit(c)){x=x*10+c-'0';c=getchar();}
	return x*f;
}
const int N=5e5+5,K=20;
int n,Q;
int a[N],p[N],st[N][K],lg2[N];
ll sum[N];
inline int query(int x,int y){
	if(y<x) return 0;
	return max(st[x][lg2[y-x+1]],st[y-(1<<lg2[y-x+1])+1][lg2[y-x+1]]);
}
ll b,y,t,l,r;
void work(){
	int L,R,mid,idx=0,cnt1=0,cnt2=0;
	while(idx!=-1 && t>0){
		L=r,R=n,mid,idx=-1;
		while(L<=R){
			mid=(L+R)>>1;
			if(p[mid]-y<=t && query(r,mid)<=b){
				idx=mid;
				L=mid+1;
			}else R=mid-1;
		}
		if(idx!=-1){
			b+=sum[idx]-sum[r-1];
			t-=p[idx]-y;
			y=p[idx],r=idx+1;
			if(idx==n || t==0){
				t=0;
				return;
			}
		}else t-=p[r]-y,y=p[r];
		cnt1++;	
	}
	idx=0;
	while(idx!=-1 && t>0){
		L=1,R=l,mid,idx=-1;
		while(L<=R){
			mid=(L+R)>>1;
			if(y-p[mid]<=t && query(mid,l)<=b){
				idx=mid;
				R=mid-1;
			}else L=mid+1;
		}
		if(idx!=-1){
			b+=sum[l]-sum[idx-1];
			t-=y-p[idx];
			y=p[idx],l=idx-1;
			if(idx==1 || t==0){
				t=0;
				return;
			}
		}else t-=y-p[l],y=p[l];
		cnt2++;
	}
	if(cnt1==1 && cnt2==1 || !l) t=0;
}
void solve(){
	n=rd(),Q=rd();
	for(int i=1;i<=n;i++){
		a[i]=rd();
		st[i][0]=a[i];
		sum[i]=sum[i-1]+a[i];
	}
	for(int i=1;i<=n;i++) p[i]=rd();
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	while(Q--){
		b=rd(),y=rd(),t=rd();
		l=lower_bound(p+1,p+n+1,y)-p-1;
		r=upper_bound(p+1,p+n+1,y)-p;
		if(r==n+1){printf("%lld ",b);continue;}
		while(t>0){
			work();
		}
		printf("%lld ",b);
	}
	putchar('\n');
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++) lg2[i]=lg2[i>>1]+1;
	int c=rd(),T=rd();
	while(T--){
		solve();
	}
	return 0;
}
