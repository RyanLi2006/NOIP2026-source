#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e6+5;
int c,n,T,Q,L,R,flag;
ll t,x,y,a[N],d[N],sum[N];
ll mxl[N],mxr[N],dl[N],dr[N];
bool checkR(int mid,int id){
	if(t<d[mid]-y) return 0;
	if(dr[mid]<id-1) return 1;
	return sum[dr[mid]-1]-sum[id-1]+x>=mxr[mid];
}
bool checkL(int mid,int id){
	if(t<y-d[mid]) return 0;
	if(dl[mid]>id+1) return 1;
	return sum[id]-sum[dl[mid]]+x>=mxl[mid];
}
void rmove(int id){
	int mid,l=id,r=n,res=-1;
	while(l<=r){
		mid=l+r>>1;
		if(!checkR(mid,id)) r=mid-1;
		else res=mid,l=mid+1;
	}
	if(~res) x+=sum[res]-sum[id-1],R=res+1,t-=(d[res]-y)*2,flag=0;
	else t-=(d[id]-y)*2;
}
void lmove(int id){
	int mid,l=1,r=id,res=-1;
	while(l<=r){
		mid=l+r>>1;
		if(!checkL(mid,id)) l=mid+1;
		else res=mid,r=mid-1;
	}
	if(~res) x+=sum[id]-sum[res-1],L=res-1,t-=(y-d[res])*2,flag=0;
	else t-=(y-d[id])*2;
}
void solve(){
	int l=1,r=n,mid,id=n+1;
	while(l<=r){
		mid=l+r>>1;
		if(d[mid]<y) l=mid+1;
		else id=mid,r=mid-1;
	}
	L=id-1,R=id;
	mxr[R]=a[R]; mxl[L]=a[L];
	dl[L]=L; dr[R]=R;
	for(int i=R+1;i<=n;i++){
		ll pre=mxr[i-1]-sum[dr[i-1]-1]+sum[R-1];
		ll now=a[i]-sum[i-1]+sum[R-1];
		if(now>pre){
			mxr[i]=a[i]; dr[i]=i;
		}
		else{
			mxr[i]=mxr[i-1]; dr[i]=dr[i-1];
		}
	}
	for(int i=L-1;i>=1;i--){
		ll pre=mxl[i+1]+sum[dl[i+1]]-sum[L];
		ll now=a[i]+sum[i]-sum[L];
		if(now>pre){
			mxl[i]=a[i]; dl[i]=i;
		}
		else{
			mxl[i]=mxl[i+1]; dl[i]=dl[i+1];
		}
	}
	do{
		flag=1;
		if(t>0&&R<=n) rmove(R);
		if(t>0&&R<=n&&L>=1) lmove(L);
		if(flag) break;
	}while(t>0&&R<=n&&L>=1);
	printf("%lld ",x);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]),sum[i]=sum[i-1]+a[i];
		for(int i=1;i<=n;i++) scanf("%lld",&d[i]);
		while(Q--){
			scanf("%lld%lld%lld",&x,&y,&t);
			solve();
		}
		printf("\n");
	}
	return 0;
}
