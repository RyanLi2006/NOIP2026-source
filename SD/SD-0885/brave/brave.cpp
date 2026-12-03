#include<bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int MAXN=5e5+5;
const int INF=1000000007ll;
int c,t,n,q,val[MAXN],x[MAXN],ans[MAXN],diff[MAXN],sum[MAXN];
struct node{
	int b,y,r,id; 
}p[MAXN];
bool cmp(node a1,node b1){
	return a1.b<b1.b;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	if(c<=9){
		while(t--){
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++) scanf("%lld",val+i);
			for(int i=1;i<=n;i++) scanf("%lld",x+i);
			x[n+1]=INF; 
			while(q--){
				int b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);
				int pos=upper_bound(x+1,x+1+n,y)-x;
				int R=pos,L=pos-1,f=1;
				r-=x[R]-y;
				while(r>=0){
					if(f==1){
						if(R>n) break;
						if(val[R]<=b){
							b+=val[R];
							r-=x[R+1]-x[R];
							R++;
						}
						else{
							f=-1;
							r-=x[R]-x[L];
						}
					}
					else{
						if(L<1) break;
						if(val[L]<=b){
							b+=val[L];
							r-=x[L]-x[L-1];
							L--;
						}
						else{
							f=1;
							r-=x[R]-x[L];
						}
					}
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
	} 
	if(c>=15&&c<=17){
		while(t--){
			scanf("%lld%lld",&n,&q);
			for(int i=1;i<=n;i++) scanf("%lld",val+i);
			for(int i=1;i<=n;i++) scanf("%lld",x+i);
			x[n+1]=INF;
			for(int i=1;i<=q;i++){
				scanf("%lld%lld%lld",&p[i].b,&p[i].y,&p[i].r);
				p[i].id=i;
			}
			sort(p+1,p+1+q,cmp);
			for(int i=1;i<=n;i++) sum[i]=sum[i-1]+val[i];
			int t=1;
			bool flg=0;
			for(int i=1;i<=q;i++){
				flg=0;
				while(t<=n&&x[t]-p[i].y<=p[i].r&&p[i].b+sum[t-1]>=val[t]){
					t++;
					flg=1;
				}
				if(flg) ans[p[i].id]=sum[t-1]+p[i].b;
				else{
					if(p[i].y+p[i].r>=x[t-1]) ans[p[i].id]=sum[t-1]+p[i].b;
					else{
						int pos=upper_bound(x+1,x+t,p[i].r+p[i].y)-x-1;
						ans[p[i].id]=sum[pos]+p[i].b;
					}
				}
			}
			for(int i=1;i<=q;i++) printf("%lld ",ans[i]);
			printf("\n");
		} 
	} 
	return 0;
}
