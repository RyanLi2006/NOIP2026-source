#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
ll a[N],sum[N],c[N],x[N];
void solve(int n){
	ll b,y,r;
	scanf("%lld%lld%lld",&b,&y,&r);
	int st=upper_bound(x+1,x+n+1,y)-x;
	if(st>n||x[st]-y>r){
		printf("%lld ",b);
		return;
	}
	int id=st,L=st,R=st-1;
	bool f=0;
	while(r){
		if(id<1||id>n)break;
		r-=llabs(x[id]-y);
		if(r<0)break;
		y=x[id];
		if(!f){
			if(a[id]<=b)b+=a[id],id++,R++;
			else{
				f=1;
				if(a[L-1]>b)break;
				id=L-1;
			}
		}else{
			if(a[id]<=b)b+=a[id],id--,L--;
			else{
				f=0;
				if(a[R+1]>b)break;
				id=R+1;
			}
		}
	}
	printf("%lld ",b);
}
void solve1(int n){
	ll b,y,r;
	scanf("%lld%lld%lld",&b,&y,&r);
	int id1=upper_bound(c+1,c+n+1,b)-c-1;
	int id2=upper_bound(x+1,x+n+1,y+r)-x-1;
	printf("%lld ",sum[min(id1,id2)]+b);
}
void solve2(int n){
	ll b,y,r;
	scanf("%lld%lld%lld",&b,&y,&r);
	int st=upper_bound(x+1,x+n+1,y)-x;
	if(st>n||x[st]-y>r){
		printf("%lld ",b);
		return;
	}
	int id=st,L=st,R=st-1;
	bool f=0;
	while(r){
		if(id<1||id>n)break;
		r-=llabs(x[id]-y);
		if(r<0)break;
		if(b>30){
			if(!f){
				int id2=upper_bound(x+1,x+n+1,x[id]+r)-x-1;
				b+=sum[id2]-sum[id-1];
			}else{
				int id2=lower_bound(x+1,x+n+1,x[id]-r)-x;
				b+=sum[id]-sum[id2-1];
			}
			break;
		}
		y=x[id];
		if(!f){
			if(a[id]<=b)b+=a[id],id++,R++;
			else{
				f=1;
				if(a[L-1]>b)break;
				id=L-1;
			}
		}else{
			if(a[id]<=b)b+=a[id],id--,L--;
			else{
				f=0;
				if(a[R+1]>b)break;
				id=R+1;
			}
		}
	}
	printf("%lld ",b);
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int tpe,_;
	scanf("%d%d",&tpe,&_);
	while(_--){
		int n,__;
		scanf("%d%d",&n,&__);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
			sum[i]=sum[i-1]+a[i];
		}
		if(tpe>=15&&tpe<=17){
			for(int i=1;i<=n;i++){
				c[i]=max(a[i]-sum[i-1],c[i-1]);
			}
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		while(__--){
			if(tpe>=15&&tpe<=17)solve1(n);
			else if(tpe>=10&&tpe<=12)solve2(n);
			else solve(n);
		}
		puts("");
	}
	return 0;
}
