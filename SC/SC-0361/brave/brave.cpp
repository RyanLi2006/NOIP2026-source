#include<bits/stdc++.h>
#define int long long
using namespace std;
const int MAXN=1e9+10;
struct mow{
	int a,x;
};


signed main(){
	//freopen("brave.in","r",stdin);
	//freopen("brave.out","w",stdout);
	
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,q;
		
		scanf("%lld%lld",&n,&q);
		vector<mow> bg(n);
		for(int i=0;i<=n;i++)scanf("%lld",&bg[i].a);
		int maxx=-1,minx=1;
		for(int i=0;i<=n;i++){
			scanf("%lld",&bg[i].x);
			maxx=max(maxx,bg[i].x);
			minx=min(minx,bg[i].x);
		}
		minx*=-1;
		while(q--){
			vector<int> vp(maxx,-1),vn(minx,-1);
		//	memset(vp,-1,sizeof(vp));
		//	memset(vn,-1,sizeof(vn));
			for(int i=0;i<=n;i++){
				if(bg[i].x>=0){
					vp[bg[i].x]=bg[i].a;
				}
				else if(bg[i].x<0){
					vn[-bg[i].x]=bg[i].a;
				}
			}
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);
			int dig=1;
			int pos=y>=0?1:-1;
			y*=pos;
			while(r--){
				if(pos==1){
					if(vp[y]!=-1){
						if(b>=vp[y]){
							b+=vp[y];
							vp[y]=-1;
						}
						else{
							dig*=-1;
						}
					}
					y+=pos*dig;
					if(y<0){
						y*=-1;
						pos=-1;
					}
				}
				else{
					if(vn[y]!=-1){
						if(b>=vp[y]){
							b+=vp[y];
							vp[y]=-1;
						}
						else{
							dig*=-1;
						}
					}
					y+=pos*dig;
					if(y<=0){
						y*=-1;
						pos=1;
					}
				}
			
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}