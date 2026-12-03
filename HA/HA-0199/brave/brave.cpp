#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+10;
int c,T;
int n,q;
ll a[N],x[N],vis[N];
bool v[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
	while(T--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++) scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++) scanf("%lld",&x[i]);
		ll b,y,r;
		while(q--){
			memset(v,0,sizeof(v));
			memset(vis,0,sizeof(vis));
			scanf("%lld%lld%lld",&b,&y,&r);
			int num=0;
			for(int  i=1;i<=n;i++){
				if(x[i]>y){
					num=i;
					break;
				}
			}
			if(num==0){
				printf("%lld ",b);
				continue;
			}
			int m=1;
			while(r--){
				y+=m;
				if(x[num]==y&&!v[num]){
					if(a[num]<=b){
						b+=a[num];
						v[num]=1;
					}else{
						vis[num]++;
						m=-m;
						if(vis[num]>=2){
							break;
						}
					}
					num+=m;
				}
			}
			printf("%lld ",b);
		} 
		printf("\n");
	}
	return 0;
}
