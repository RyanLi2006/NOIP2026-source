#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[200010];
int b[200010];
int f[200010];
int ff[200010];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	int c,t;
	scanf("%lld%lld",&c,&t);
	while(t--){
		int n,q;
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)
		scanf("%lld%lld",&a[i],&b[i]);
		for(int i=1;i<=n-1;i++){
			int u,v;
			scanf("%lld%lld",&u,&v);
		}
		for(int i=2;i<=n;i++){
			f[i]=min(b[i],a[i]+a[i-1]);//从上往下爆 
		}
		for(int i=n-1;i>=1;i--){
			ff[i]=min(b[i],a[i]+a[i+1]);
		}
		for(int i=1;i<=n;i++){//假设这一颗是最后爆的 
			
		}
		for(int i=1;i<=q;i++){
			int x,y;
			scanf("%lld%lld",&x,&y);
			
		}
	}
}
