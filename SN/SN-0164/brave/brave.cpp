//SN-0164 郝天哲 铜川市耀州区耀州中学 
#include <bits/stdc++.h>
#define int long long
#define INF 0x3f3f3f3f3f3f3f
using namespace std;
struct Node{
	int a,x;
	bool vis;
}v[500001];
int c,t,q,n,b,y,r,sum,p;
int Findr(int x){
	if(x<v[1].x) return 1;
	if(x>v[n].x) return -1;
	cout<<x<<'#';
	for(int i=1;i<=n;i++)
		if(v[i].x<x&&v[i+1].x>x&&!v[i].vis&&!v[i+1].vis){
			printf(":%d: ",i);
			return i+1;	
		}
}
int Findl(int x){
	if(x<v[1].x) return -1;
	if(x>v[n-1].x) return n;
	for(int i=1;i<=n;i++)
		if(v[i].x<x&&v[i+1].x>x&&!v[i].vis&&!v[i+1].vis){
			
			return i;
		}
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(v,0,sizeof(v));
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld%lld",&v[i].a,&v[i].x);
		}
		while(q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			if(y>v[n-1].x){
				printf("%lld\n",b);
				continue;
			}
			p=Findr(y);
			bool f=1;
			while(r>=0&&p!=-1){
				r-=abs(v[p].x-y);
				y=v[p].x;
				if(r>=0&&!v[p].vis){
					r-=abs(v[p].x-y);
					if(b>=v[p].a){
						b+=v[p].a;
						v[p].vis=1;
					}else{
						f=!f;
					}
					if(f){
						p=Findr(y);
						cout<<y;
					}else{
						p=Findl(y);
					}
				}
				if(p==-1){
					break;
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
