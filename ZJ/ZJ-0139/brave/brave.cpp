#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,T,n,Q;
long long a[N],x[N];
long long s,y,r;
long long solve(){
	int L,R=upper_bound(x+1,x+1+n,y)-x;bool p=true;
	long long sL=0ll,sR=0ll;
	L=R-1;
	while(r){
		if(p){
			if(R>n) break;
			r-=x[R]-y,y=x[R];
			if(r<0) break;
			if(s>=a[R]) s+=a[R++];
			else if(s==sR) break;
			else p=!p,sR=s;
		}
		else{
			if(!L) break;
			r-=y-x[L],y=x[L];
			if(r<0) break;
			if(s>=a[L]) s+=a[L--];
			else if(s==sL) break;
			else p=!p,sL=s;
		}
	}
	return s;
}
long long f[N],suma[N];
void init(){//y<x1 
	long long res=a[1]*2;
	f[1]=a[1];
	for(int i=2;i<=n;i++){
		f[i]=f[i-1];
		if(a[i]>res) f[i]+=a[i]-res,res=a[i];
		res+=a[i];
	}
	for(int i=1;i<=n;i++) suma[i]=suma[i-1]+a[i];
}
long long solve_x1(){
	int res1=upper_bound(x+1,x+1+n,y+r)-x-1;
	int res2=upper_bound(f+1,f+1+n,s)-f-1;
	return s+suma[min(res1,res2)];
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		scanf("%d%d",&n,&Q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		init();
		
		Q--;
		scanf("%lld%lld%lld",&s,&y,&r);
		if(y<x[1]) printf("%lld",solve_x1()); 
		else printf("%lld",solve());
		while(Q--){
			scanf("%lld%lld%lld",&s,&y,&r);
			if(y<x[1]) printf(" %lld",solve_x1());
			else printf(" %lld",solve());
		}
		printf("\n");
	}
	return 0;
}