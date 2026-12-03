#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int id,T,n,q;
int a[N],x[N];
int erfen(int d){
	int l=1,r=n;
	while(l<r){
		int mid=l+r>>1;
		if(x[mid]<d)l=mid+1;
		else r=mid;
	}
	if(l==1&&x[l]>d)l--;
	if(l==n&&x[l]<d)l++;
	return l;
}
long long dfs(long long b,long long t,bool fx,int l,int r,int cnt){
	if(t<0||cnt>2)return b;
	if(fx){
		if(r>n)return b;
		if(b>=a[r]){
			b+=a[r];
			return dfs(b,t-x[r+1]+x[r],1,l,r+1,0);
		}
		else return dfs(b,t-x[r]+x[l],0,l,r,cnt+1);
	}
	else{
		if(l<1)return b;
		if(b>=a[l]){
			b+=a[l];
			return dfs(b,t-x[l]+x[l-1],0,l-1,r,0);
		}
		else return dfs(b,t-x[r]+x[l],1,l,r,cnt+1);
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&id,&T);
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++)scanf("%d",&a[i]);
		for(int i=1;i<=n;i++)scanf("%d",&x[i]);
		while(q--){
			int y;
			long long b,r;
			scanf("%lld%d%lld",&b,&y,&r);
			int d=erfen(y);
			printf("%lld ",dfs(b,r-x[d]+y,1,d-1,d,0));
		}
		printf("\n");
	}
	return 0;
}