#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10,INF=1e17+10;
int c,T,n,q,b,y,r;
struct enemy{
	int pos;
	int att;
}g[N];
bool cmp(enemy a,enemy b){
	return a.pos<b.pos;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld %lld",&c,&T);
	while(T--){
		scanf("%lld %lld",&n,&q);
		for(int i=0;i<=n+1;i++){
			g[i].att=0,g[i].pos=0;
		}
		for(int i=1;i<=n;i++){ //init
			scanf("%lld",&g[i].att);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&g[i].pos);
		}
		sort(g+1,g+n+1,cmp);
		g[0].pos=0-INF,g[n+1].pos=INF;
		for(int i=1;i<=q;i++){
			int t=0,f=0,flag=0;
			scanf("%lld %lld %lld",&b,&y,&r);
			int fl,fr;//the first magic on the left , and right
			for(int j=0;j<=n;j++){//init the fl, fr
				if(g[j].pos<y&&y<g[j+1].pos){
					fl=j,fr=j+1;
					break;
				}
			}
			while(t<=r){
				if(f==0){
					t+=abs(g[fr].pos-y);
					if(t>r) break;
					y=g[fr].pos; //to arrive
					if(b>=g[fr].att){
						flag=0;
						b+=g[fr].att;
						fr++;
					}
					else{
						f=1;
						flag++;
						if(flag==2) break;
					}
//					printf("fl:%lld fr:%lld y:%lld b:%lld t:%lld f:%lld\n",fl,fr,y,b,t,f);
				}
				else{    
					t+=abs(g[fl].pos-y);
					if(t>r) break;
					y=g[fl].pos; //to arrive
					if(b>=g[fl].att){
						flag=0;
						b+=g[fl].att;
						fl--;
					}
					else{
						f=0;
						flag++;
						if(flag==2) break;
					}
//					printf("fl:%lld fr:%lld y:%lld b:%lld t:%lld f:%lld attl:%lld attr %lld\n",fl,fr,y,b,t,f,g[fl].att,g[fr].att);
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
					
} 