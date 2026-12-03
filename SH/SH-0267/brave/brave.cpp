#include<bits/stdc++.h>
using namespace std;
#define int long long
struct mon{
	int whe,pow;
};
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	if (c<=17&&c>=15){
		while (t--){
			int n,q;
			scanf("%lld%lld",&n,&q);
			mon ls[n+2]={};
			for (int i=1;i<=n;i++){
				scanf("%lld",&ls[i].pow);
			}
			for (int i=1;i<=n;i++){			
				scanf("%lld",&ls[i].whe);
			}
			while (q--){
				int b,y,r;
				scanf("%lld%lld%lld",&b,&y,&r);	
				for (int i=1;i<=n;i++){
					if (b<ls[i].pow){
						break;
					}
					if (r<(ls[i].whe-y)){
						break;
					}
					b+=ls[i].pow;
				}
				printf("%lld ",b);
			}
			printf("\n");
		}
		return 0;
	}
	while (t--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		mon ls[n+2]={};
		for (int i=1;i<=n;i++){
			scanf("%lld",&ls[i].pow);
		}
		for (int i=1;i<=n;i++){			
			scanf("%lld",&ls[i].whe);
		}
		while (q--){
			int b,y,r;
			scanf("%lld%lld%lld",&b,&y,&r);			
			//特判右侧没有
			if (ls[n].whe<y){
				printf("%lld ",b);
				continue;
			}
			//先处理第一只攻击的魔物 
			//找到第一只右侧的 
			int ll=1,rr=n+1,mid,w;
			while (ll<=rr){
				mid=(ll+rr)/2;
				if (ls[mid].whe>y){
					w=mid;
					rr=mid-1;
				}
				else{
					ll=mid+1;
				}
			}
			//1表示右，-1表示左，i表示左侧第一个，j表示右侧第一个 
			int dir=1,i=w-1,j=w;
			//计算时间 
			r-=(ls[w].whe-y);
			while (r>=0){
				//夹在两只强魔物之间 
				if (b<ls[i].pow&&b<ls[j].pow){
					break;
				}
				if (dir==1){
					if (b<ls[j].pow){
						dir=-1;
						r-=(ls[j].whe-ls[i].whe);
					}
					else{
						b+=ls[j].pow;
						//之后没有了 
						if (j+1==n+1){
							break;
						}
						r-=(ls[j+1].whe-ls[j].whe);
						j+=1;
					}
				}
				else{
					if (b<ls[i].pow){
						dir=1;
						r-=(ls[j].whe-ls[i].whe);
					}
					else{
						b+=ls[i].pow;
						//之后没有了 
						if (i-1==0){
							break;
						}
						r-=(ls[i].whe-ls[i-1].whe);
						i-=1;
					}
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
