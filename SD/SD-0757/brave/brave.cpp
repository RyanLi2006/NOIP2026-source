#include<bits/stdc++.h>
using namespace std;
const int N=500010;
int a[N],x[N];
long long pre[N],suf[N];
int B[N];
long long mi1[N][20],mi2[N][20];
long long check1(int l,int r){
	int k=B[r-l+1];
	return min(mi1[l][k],mi1[r-(1<<k)+1][k]);
}
long long check2(int l,int r){
	int k=B[r-l+1];
	return min(mi2[l][k],mi2[r-(1<<k)+1][k]);
}
void solve(){
	int n,q;
	scanf("%d%d",&n,&q);
	for(int i=1;i<=n;i++){
		scanf("%d",&a[i]);
		pre[i]=pre[i-1]+a[i];
		mi1[i][0]=pre[i-1]-a[i];
	}
	suf[n+1]=0;
	for(int i=n;i>=1;i--){
		suf[i]=suf[i+1]+a[i];
		mi2[i][0]=suf[i+1]-a[i];
	}
	for(int i=1;i<20;i++){
		for(int j=1;j+(1<<i)-1<=n;j++){
			mi1[j][i]=min(mi1[j][i-1],mi1[j+(1<<(i-1))][i-1]);
			mi2[j][i]=min(mi2[j][i-1],mi2[j+(1<<(i-1))][i-1]);
		}
	}
	for(int i=1;i<=n;i++){
		scanf("%d",&x[i]);
	}
	x[n+1]=1e9+10;
	x[0]=-x[n+1];
	a[0]=a[n+1]=0;
	int y;
	long long b,r;
	while(q--){
		scanf("%lld%d%lld",&b,&y,&r);
		int rr=lower_bound(x+1,x+n+2,y)-x,ll=rr-1;
		while(r>0){
			if(rr==n+1||(b<a[ll]&&b<a[rr])){
				break;
			}
			int L=rr,R=n,best=rr-1;
			while(L<=R){
				int mid=(L+R)>>1;
				if(check1(rr,mid)-pre[rr-1]+b>=0&&x[mid]-y<=r){
					best=mid;
					L=mid+1;
				}else{
					R=mid-1;
				}
			}
			b+=pre[best]-pre[rr-1];
			rr=best+1;
			if(best==n||x[best+1]-x[best]>r){
				break;
			}
			r-=x[rr]-y;
			y=x[rr];
			L=1,R=ll,best=ll+1;
			while(L<=R){
				int mid=(L+R)>>1;
				if(check2(mid,ll)-suf[ll+1]+b>=0&&y-x[mid]<=r){
					best=mid;
					R=mid-1;
				}else{
					L=mid+1;
				}
			}
			b+=suf[best]-suf[ll+1];
			ll=best-1;
			if(best==1||x[best]-x[best-1]>r){
				break;
			}
			r-=y-x[ll];
			y=x[ll];
		}
		printf("%lld",b);
		if(q){
			printf(" ");
		}
	}
	printf("\n");
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	for(int i=2;i<N;i++){
		B[i]=B[i/2]+1;
	}
	int c,t;
	scanf("%d%d",&c,&t);
	while(t--){
		solve();
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/
