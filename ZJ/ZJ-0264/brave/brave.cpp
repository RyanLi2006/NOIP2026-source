#include<bits/stdc++.h>
#define int long long
using namespace std;
int tmp,_,T,n,q,b,y,r,X[500007],A[500007];
int sum_L[500007],sum_R[500007];
int ST_L[500007][107],ST_R[500007][107];
int LN[500007];
int query_L(int L,int R){
	int l=R-L+1;
	return max(ST_L[L][LN[l]],ST_L[R-(1<<(LN[l]))+1][LN[l]]);
}
int query_R(int L,int R){
	int l=R-L+1;
	return max(ST_R[L][LN[l]],ST_R[R-(1<<(LN[l]))+1][LN[l]]);
}
signed main(){
	int Base=1,tag=0;
	for(int i=1;i<=500007;i++){
		if(Base*2==i) Base*=2,tag++;
		LN[i]=tag;
	}
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&_,&T);
	while(T--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&A[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&X[i]);
		for(int i=1;i<=n;i++) sum_L[i]=sum_L[i-1]+A[i];
		sum_R[n+1]=0;
		for(int i=n;i>=1;i--) sum_R[i]=sum_R[i+1]+A[i];
		for(int i=1;i<=n;i++) ST_L[i][0]=A[i]-sum_L[i-1];
		for(int i=1;i<=n;i++) ST_R[i][0]=A[i]-sum_R[i+1];
		for(int i=1;i<=LN[n];i++){
			for(int j=1;j<=n;j++){
				ST_L[j][i]=max(ST_L[j][i-1],ST_L[min(n,j+(1<<(i-1)))][i-1]);
				ST_R[j][i]=max(ST_R[j][i-1],ST_R[min(n,j+(1<<(i-1)))][i-1]);
			}
		}
		X[0]=-1e18;
		X[n+1]=1e18;
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>X[n]){
				printf("%lld ",b);
				continue;
			}
			int now=upper_bound(X+1,X+1+n,y)-X;
			r-=X[now]-y;
			y=X[now];
			int L=now-1,R=now,t=1;
			int B_L=b-sum_R[now],B_R=b-sum_L[now-1];
			while((ST_R[L][0]<=B_L||ST_L[R][0]<=B_R)&&r>=0){
				if(t==1){
					int ret=-1e9,ll=R,rr=lower_bound(X+1,X+2+n,y+r)-X;
					if(X[rr]-y>r) rr--;
					if(rr<R) break;
					while(ll<=rr){
						int mid=(ll+rr)>>1;
						if(query_L(ll,mid)<=B_R){
							ll=mid+1;
							ret=mid;
						}
						else rr=mid-1;
					}
					t=0;
					if(ret==-1e9) continue;
					r-=X[ret]-y;
					y=X[ret];
					B_R+=sum_L[ret]-sum_L[R-1];
					B_L+=sum_L[ret]-sum_L[R-1];
					b+=sum_L[ret]-sum_L[R-1];
					R=ret+1;
					if(R==n+1) break;
					
				}
				else{
					int ret=L,ll=lower_bound(X+0,X+1+n,y-r)-X,rr=L;
					if(y-X[ll]>r) ll++;
					if(ll>L) break;
					while(ll<=rr){
						int mid=(ll+rr)>>1;
						if(query_R(mid,rr)<=B_L){
							rr=mid-1;
							ret=mid;
						}
						else ll=mid+1;
					}
					r-=y-X[ret];
					y=X[ret];
					B_R+=sum_L[L]-sum_L[ret-1];
					B_L+=sum_L[L]-sum_L[ret-1];
					b+=sum_L[L]-sum_L[ret-1];
					L=ret-1;
					t=1;
					if(L==0) break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
