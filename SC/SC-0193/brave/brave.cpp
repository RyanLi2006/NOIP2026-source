#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+7,INF=(LONG_LONG_MAX>>2);
int n,q,qs[N],qx[N];
//int dp[N][21];
//inline void build(){
//	for(int i=1;i<=n;i++)dp[i][0]=qs[i];
//	for(int k=1;k<=20;k++){
//		for(int i=1;i+(1ll<<k)-1<=n;i++){
//			dp[i][k]=max(dp[i][k-1],dp[i+(1ll<<k-1)][k-1]);
//		}
//	}
//}
//inline int query_max(int l,int r){
//	int lg=log2(r-l+1);
//	return max(dp[l][lg],dp[r-(1ll<<lg)+1][lg]);
//}
//inline int queryr(int u,int k){
//	int l=u,r=n;
//	while(l<r){
//		int mid=((l+r)>>1);
//		if(query_max(u,mid)>k)r=mid;
//		else l=mid+1;
//	}
//	return l;
//}
//inline int queryl(int u,int k){
//	int l=1,r=u;
//	while(l<r){
//		int mid=((l+r+1)>>1);
//		if(query_max(mid,u)>k)l=mid;
//		else r=mid-1;
//	}
//	return l;
//}
inline void solve1(int b,int y,int r){
	int now=lower_bound(qx+0,qx+n+2,y)-qx;
	int ck=0,pre=y,fx=1;
	while(1){
	//	cout<<now<<" "<<b<<" "<<pre<<" "<<r<<endl;
		r=r-abs(qx[now]-pre);
		if(r<0||now>n||now<1||ck>=2)return printf("%lld ",b),(void)0;
		pre=qx[now];
		if(qs[now]<=b){
			b+=qs[now];
			now+=fx;
		}
		else{
			fx=-fx;
			now+=fx;
			ck++;
		}
	}
}
inline void clear(){
	for(int i=0;i<=n+1;i++)
		qs[i]=qx[i]=0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,T;
	scanf("%lld%lld",&c,&T);
	while(T--){
		clear();
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&qs[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&qx[i]);
		qx[0]=-INF;qx[n+1]=INF;
		for(int i=1,b,y,r;i<=q;i++){
			scanf("%lld%lld%lld",&b,&y,&r);
			solve1(b,y,r);
		}
		printf("\n");
	}
	return 0;
}