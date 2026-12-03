#include<bits/stdc++.h>
using namespace std;
const int N=500005;
int c,t,n,q,b,y;
long long r;
int a[N],flag;
long long x[N],cc[N];
long long solve(long long br,long long yx,long long res,int dir,int le,int ri){
	//cout<<br<<' '<<yx<<' '<<res<<' '<<dir<<' '<<le<<' '<<ri<<'\n';
	//cout<<flag<<endl;
	if(flag>=2){
		return br;
	}
	if(dir==1){
		int st=ri;
		while(br+cc[ri-1]-cc[st-1]>=a[ri]&&ri<=n){
			//cout<<br+cc[ri-1]-cc[st-1]<<' '<<a[ri]<<'\n';
			ri++;
		}
		if(st==ri) flag++;
		else flag=0;
		//cout<<ri<<' '<<x[ri]<<' '<<res-x[ri]+yx<<'\n';
		if(res<x[ri]-yx){
			int far=upper_bound(x+1,x+n+1,yx+res)-x-1;
			//cout<<far<<'\n';
			return br+cc[far]-cc[st-1];
		}else if(ri>n) return br+cc[ri-1]-cc[st-1];
		else return solve(br+cc[ri-1]-cc[st-1],x[ri],res-x[ri]+yx,-1,le,ri);
	}
	if(dir==-1){
		int st=le;
		while(br+cc[st]-cc[le]>=a[le]&&le>=1){
			//cout<<br+cc[st]-cc[le]<<' ';
			le--;
		}
		if(st==le) flag++;
		else flag=0;
		//cout<<ri<<' '<<x[ri]<<' '<<res-x[ri]+yx<<'\n';
		if(res<yx-x[le]){
			int far=lower_bound(x+1,x+n+1,yx-res)-x;
			return br+cc[st]-cc[far-1];
		}else if(le<1) return br+cc[st]-cc[le];
		else return solve(br+cc[st]-cc[le],x[le],res-yx+x[le],1,le,ri);
	}
	return 0;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		memset(a,0,sizeof a);
		memset(x,0,sizeof x);
		memset(cc,0,sizeof cc);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			cc[i]=cc[i-1]+1ll*a[i];
		}
		x[0]=-0x3f3f3f3f3f3f3f3f;
		x[n+1]=0x3f3f3f3f3f3f3f3f;
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(q--){
			scanf("%d%d%lld",&b,&y,&r);
			int le=lower_bound(x+1,x+n+1,y)-x-1;
			int ri=lower_bound(x+1,x+n+1,y)-x;
			flag=0;
			printf("%lld ",solve(1ll*b,1ll*y,r,1,le,ri));
		}
		printf("\n");
	}
	fclose(stdin);
	fclose(stdout);
}
