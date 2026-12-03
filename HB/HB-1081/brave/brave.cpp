#include <bits/stdc++.h>
using namespace std;
const int N=6e6+10,M=1e9+10;
int c,t;
int n,q;
int a[N],x[N];
int b[N],y[N];
long long r[N];
struct node{
	int a,x;
}m[N];
bool vis[M];
int main(){
	freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
		int maxx=0,minn=-1e9;
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
			maxx=max(maxx,x[i]);
			minn=min(minn,x[i]);
		}
		for(int j=1;j<=q;j++){
			scanf("%d%d%lld",&b[j],&y[j],&r[j]);
			bool f=1;
			while(r[j]--){
				if(f==1)y[j]++;
				else y[j]--;
				for(int i=1;i<=n;i++){
					if(y[j]==x[i]){
						if(b[j]>=a[i]){
							b[j]+=a[i];
							a[i]=0;
						}else {
							if(vis[x[i]]==0){
								vis[x[i]]=1;
								if(f==1)f=0;
								else f=1;
							}else{
								break;
							}
						}
					}
				}
			}
			printf("%d ",b[j]);
		}
		cout<<endl;
	}
    return 0;
}
