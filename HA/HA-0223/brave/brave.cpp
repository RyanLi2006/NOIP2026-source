#include<bits/stdc++.h>
#define ll long long
#define maxn (int)5e5+5
using namespace std;
int c,T;
int n,q;
ll a[maxn],x[maxn];
ll b,y,r;
int lt,rt,mid;
bool to;
bool init();
ll work();
int main(void){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		init();
		while(q--){
			printf("%lld ",work());
		}
		puts("\n");	
	}
	return 0;
}
bool init(){
	scanf("%d%d",&n,&q);
	memset(a,0,sizeof a);
	memset(x,0,sizeof x);
	for(int i=1;i<=n;i++) scanf("%lld",a+i);
	for(int i=1;i<=n;i++) scanf("%lld",x+i);
	return true;
}
ll work(){
	scanf("%lld%lld%lld",&b,&y,&r);
	lt=0,rt=n+1;
	while(rt-lt>=2){
		mid=lt+rt>>1;
		if(x[mid]>=y) rt=mid;
		else lt=mid;
	}
	to=true;
	while(r>0){
		if(b<a[rt]&&b<a[lt]) break;
		if(to){
			if(rt==n+1) break;
			r=r-x[rt]+y;
			y=x[rt];
			if(r<0) break;
			if(b<a[rt]){
				to=!to;
				continue;
			}
			b+=a[rt];
			rt++;
        }else{
			if(lt==0) break;
			r=r+x[lt]-y;
			y=x[lt];
			if(r<0) break;
			if(b<a[lt]){
				to=!to;
				continue;
			}
			b+=a[lt];
			lt--;
		}
	}
	return b;
}
