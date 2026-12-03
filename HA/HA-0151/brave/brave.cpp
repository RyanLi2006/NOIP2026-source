#include <bits/stdc++.h>
using namespace std;

typedef long long ll;
ll c,t;
ll n,q,a[500010],x[500010],dis[500010];
ll b,y,r;
bool beat[500010];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	scanf("%lld%lld",&c,&t);
	for (int ind=1;ind<=t;ind++){
		scanf("%lld%lld",&n,&q);
		for (int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for (int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			dis[i-1]=x[i]-x[i-1];
		}
		x[0]=x[1]-1;dis[0]=1;
		for (int indq=1;indq<=q;indq++){
			for (int i=1;i<=n;i++)beat[i]=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			//baoli
			int i=upper_bound(x+1,x+n+1,y)-x-1;
			r+=y-x[i];beat[0]=1;
			int right=1;
			for (;;){
				int nxt=i+right,dt=abs(x[i]-x[nxt]);
				for (;;){
					if (beat[nxt]==0)break;
					nxt+=right;
					if (nxt>n||nxt<1)break;
				}
				if (dt>r){
					break;
				}
				if (nxt>n||nxt<1){
					break;
				}
				if (b>=a[nxt]){
					b+=a[nxt];beat[nxt]=1;
				}else{
					right*=-1;
				}r-=dt;
				i=nxt;
			}
			printf("%lld ",b);
			
//			if (y<x[1]){
//				int i=1;bool distb=0;
//				for (;i<=n;i++){
//					if (x[i]-y>r){
//						b+=ss[i-1];distb=1;
//						break;
//					}
//					if (aa[i]>b){
//						b+=ss[i-1];distb=1;
//						break;
//					}
//				}if (i>=n&&distb==0){
//					b+=ss[n];
//				}printf("%lld ",b);
//			}
		}
		printf("\n");
	}
	return 0;
}