#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,t,n,q,a[N],x[N];
bool vis[N];
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
		    scanf("%d",&x[i]);
		}
		ll b,y,r;
		int pos;
		for(int i=1;i<=q;i++){
			for(int i=1;i<=n;i++){
				vis[i]=true;
			}
			scanf("%lld%lld%lld",&b,&y,&r);
			if(r>1000){
				printf("0 ");
				continue;
			}
			int k=0;
			pos=0;
			while(pos<=r){
				int xx=lower_bound(x+1,x+1+n,y)-x;
				if(k==0){
					if(y>=x[n]){
						break;
					}
					if(vis[xx]){
					    if(a[xx]<=b){
						    vis[xx]=false;
						    b+=a[xx];
					    }
					    else{
						    k^=1;
					    }
					}
					pos+=x[xx]-y;
					y=x[xx];
				}
				else{
					xx--;
					if(y<=x[1])break;
					if(vis[xx]){
						if(a[xx]<=b){
						    vis[xx]=false;
						    b+=a[xx];
					    }
					    else{
						    k^=1;
					    }
					}
					pos+=y-x[xx];
					y=x[xx];
				}
			}
			printf("%lld ",b);
		}
		printf("\n");
	}
	return 0;
}
