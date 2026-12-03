#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
const int D=5e3;
long long a[N];
int x[N];
long long sum[N];
long long tr[N<<2];
void build(int l,int r,int id){
	if(l==r){
		tr[id]=a[l]-sum[l-1];
		return ;
	}
	int mid=(l+r)>>1;
	build(l,mid,id<<1);
	build(mid+1,r,id<<1|1);
	tr[id]=max(tr[id<<1],tr[id<<1|1]);
	return ;
}
int solve(int l,int r,int id,long long b){
	if(tr[id]<=b)return r;
	if(l==r)return l-1;
	int mid=(l+r)>>1;
	if(tr[id<<1]<=b)return solve(mid+1,r,id<<1|1,b);
	return solve(l,mid,id<<1,b);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int t;
	scanf("%d %d",&t,&t);
	while(t--){
		int n,q;
		scanf("%d %d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
		}
		if(n>D){
			for(int i=1;i<=n;i++){
				sum[i]=sum[i-1]+a[i];
			}
			build(1,n,1);
		}
		while(q--){
			long long b,R;
			int y;
			scanf("%lld %d %lld",&b,&y,&R);
			if(n<=D){
				int l=lower_bound(x+1,x+n+1,y)-x-1;
				int r=upper_bound(x+1,x+n+1,y)-x;
				bool d=true;
				while(a[l]<=b||a[r]<=b){
					if((d&&r>n)||(!d&&l<1))break;
					if(d){
						R-=(x[r]-y);
						y=x[r];
						if(R<0)break;
						if(a[r]<=b)b+=a[r],++r;
						else d=false;
					}else{
						R-=(y-x[l]);
						y=x[l];
						if(R<0)break;
						if(a[l]<=b)b+=a[l],--l;
						else d=true;
					}
					if(!R)break;
				}
			}else{
				y=min((long long)y+R,(long long)1e9);
				int nex=upper_bound(x+1,x+n+1,y)-x-1;
				nex=min(nex,solve(1,n,1,b));
				b+=sum[nex];
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
