#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=5e5+10;
int c,T,sum[MAXN],x[MAXN],pre[MAXN];
struct node{ int val,x; }pos[MAXN];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		memset(x,0,sizeof x);
		memset(pos,0,sizeof pos);
		for(int i=1;i<=n;i++) scanf("%lld",&pos[i].val);
		for(int i=1;i<=n;i++){
			scanf("%lld",&pos[i].x);
			x[i]=pos[i].x;
		}
		while(q--){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int p,L,R,sit=lower_bound(x+1,x+n+1,y)-x;
			r-=abs(pos[sit].x-y);
			if(r<0||sit>n){
				printf("%lld ",b);
				continue;
			}
			if(b>=pos[sit].val) b+=pos[sit].val,p=sit+1,L=sit-1;
			else p=sit;
			while(r){
				bool f=0;
				for(p;b>=pos[p].val;p++){
					if(r<pos[p].x-pos[p-1].x||p>n){f=1;break;}
					r-=abs(pos[p].x-pos[p-1].x);
					b+=pos[p].val;
				}
				if(f||r<pos[p].x-pos[L].x||b<pos[L].val) break;
				R=p;
				r-=abs(pos[p].x-pos[L].x);
				b+=pos[L].val,p=L-1;
				for(p;b>=pos[p].val;p--){
					if(r<pos[p+1].x-pos[p].x||p<1){f=1;break;}
					r-=abs(pos[p+1].x-pos[p].x);
					b+=pos[p].val;
				}
				if(f||r<pos[R].x-pos[p].x||b<pos[R].val) break;
				L=p;
				r-=abs(pos[R].x-pos[p].x);
				b+=pos[R].val,p=R+1;
			}
			printf("%lld ",b);
		}
		cout<<"\n";
	}
	return 0;
}
