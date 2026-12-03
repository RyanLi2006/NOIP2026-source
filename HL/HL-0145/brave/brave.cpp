#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+9,Q=6e5+9;
int c,t,n,q;
ll a[N],x[N],b[Q],y[Q],r[Q];
bool vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&t);
	while(t--){
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
		}
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&b[i],&y[i],&r[i]);
			if(y[i]>x[n]){
				printf("%lld ",b[i]);
				continue;
			}
			int R=lower_bound(x+1,x+n+1,y[i])-x;
			int L=R-1;
			//cout<<L<<" "<<R<<endl;
			ll w=y[i];
			while(r[i]>0){
				while(R<=n){
					r[i]-=x[R]-w;
					w=x[R];
					if(r[i]<0)break;
					if(b[i]>=a[R]){
						b[i]+=a[R];
						R++;
					}
					else{
						break;
					}
					//cout<<R<<" ";
				}
				if(r[i]<0||R==n+1)break;
				while(L>=1){
					r[i]-=w-x[L];
					w=x[L];
					if(r[i]<0)break;
					if(b[i]>=a[L]){
						b[i]+=a[L];
						L--;
					}
					else{
						break;
					}
					//cout<<L<<endl;
				}
				if(r[i]<0||L==0)
					break;
				if(b[i]<a[L]&&b[i]<a[R])break;
			}
			printf("%lld ",b[i]);
		}
		printf("\n");
	}
	return 0;
} 
/*

*/
