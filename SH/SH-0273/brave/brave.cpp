#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500005;
ll n,q,b,y,r;
ll a[N],x[N],die[N],vis[N];
int main(){ 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll C,T;
	scanf("%lld%lld",&C,&T);
	while(T--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		while(q--){
			memset(die,0,sizeof(die));//0 没死  1 死了
			memset(vis,0,sizeof(vis));//0 没遇见过  1 遇见过 
			scanf("%lld%lld%lld",&b,&y,&r);
			bool tow=0;//方向：0为正 1为负 
			while(r>0){
				if(tow==0){
					ll nxt=lower_bound(x+1,x+1+n,y)-x;//第一个>=y的下标 
					while(die[nxt]==1&&nxt!=n+1) nxt=lower_bound(x+1,x+1+n,x[nxt]+1)-x;//第一个>x[nxt]的下标 
					if(nxt==n+1){
						r=-1;break;
					}
					r-=x[nxt]-y;
					y=x[nxt];
					if(r<0) break;
					if(b>=a[nxt]){
						b+=a[nxt];
						die[nxt]=1;
					}else{
						if(vis[nxt]==1) break;
						vis[nxt]=1;
						tow=1;
					}
				}else{
					ll nxt=upper_bound(x+1,x+1+n,y)-x-1;//第一个<=y的下标
					while(die[nxt]==1&&nxt!=0) nxt=upper_bound(x+1,x+1+n,x[nxt]-1)-x-1;
					if(nxt==0){
						r=-1;break;
					}
					r-=y-x[nxt];
					y=x[nxt];
					if(r<0) break;
					if(b>=a[nxt]){
						b+=a[nxt];
						die[nxt]=1;
					}else{
						if(vis[nxt]==1) break;
						vis[nxt]=1;
						tow=0;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	
	return 0;
}
