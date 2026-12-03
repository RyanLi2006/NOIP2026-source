#include<cstdio>
#include<algorithm>
using namespace std;
long long c,t,n,q,biu,point,tim,tagl,tagr,dir,attack[500005],dis[500005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&attack[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&dis[i]);
		while(q--){
			scanf("%lld%lld%lld",&biu,&point,&tim);
			dir=1;
			if(point>dis[n]){
				printf("%lld ",biu);
				continue;
			}
			tagr=upper_bound(dis+1,dis+n+1,point)-dis;
			tagl=tagr-1;
			if(attack[tagl]>biu&&attack[tagr]>biu){
				printf("%lld ",biu);
				continue;
			}
			while(tim>0&&(attack[tagl]<=biu||attack[tagr]<=biu)){
				if(dir==1){
					if(tim>=dis[tagr]-point&&attack[tagr]<=biu){
						biu+=attack[tagr];
						tim-=(dis[tagr]-point);
						point=dis[tagr];
						tagr++;
					}else if(tim<dis[tagr]-point){
						printf("%lld ",biu);
						break;
					}else if(attack[tagr]>biu) tim-=(dis[tagr]-point),point=dis[tagr],dir=-1;
				}else{
					if(tim>=point-dis[tagl]&&attack[tagl]<=biu){
						biu+=attack[tagl];
						tim-=(point-dis[tagl]);
						point=dis[tagl];
						tagl--;
					}else if(tim<point-dis[tagl]){
						printf("%lld ",biu);
						break;
					}else if(attack[tagl]>biu) tim-=(point-dis[tagl]),point=dis[tagl],dir=1;
				}
				if(tim<=0||(tagl<1&&tagr>n)||(tagl<1&&dir==-1)||(tagr>n&&dir==1)||(attack[tagl]>biu&&attack[tagr]>biu)){
					printf("%lld ",biu);
					break;
				}
			}
		}
		printf("\n");
	}
	return 0;
}
