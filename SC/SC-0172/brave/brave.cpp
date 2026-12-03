#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=500010;
int C,T,n,q;
ll A[N],X[N],b,y,r;
ll pre[N],nxt[N],lst[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&C,&T);
	while (T--){
		scanf("%d%d",&n,&q);
		for (int i=1;i<=n;i++){
			scanf("%lld",&A[i]);
			pre[i]=pre[i-1]+A[i];
		}
		for (int i=1;i<=n;i++) scanf("%lld",&X[i]);
		int in1=0,in2=0;
		for (int i=1;i<=n;i++){
			if (i!=1&&A[i]>A[i-1]){
				nxt[++in1]=i;
			}
			if (i!=n&&A[i]>A[i+1]){
				lst[++in2]=i;
			}
		}
		while (q--){
			scanf("%lld%lld%lld",&b,&y,&r);
			if (y>X[n]){
				printf("%lld ",b);
				continue;
			}
			int ini=lower_bound(X+1,X+n+1,y)-X,k=0,k2=0,pd=0,p2=0;
			int rmx=upper_bound(X+1,X+n+1,y+r)-X-1;
			if (rmx<ini){
				printf("%lld ",b);
				continue;
			}
			else if (b<A[ini]){
				k=ini; pd=1;
				r-=(X[ini]-y);
			}
			else{
				int R=upper_bound(nxt+1,nxt+in1+1,ini)-nxt,i=0;
				if (R>in1){
					printf("%lld ",pre[rmx]-pre[ini-1]+b);
					continue;
				}
				while (nxt[R]<=rmx&&i<=34){
					if (pre[nxt[R]-1]-pre[ini-1]+b<A[nxt[R]]){
						k=nxt[R]; pd=1;
						break;
					}
					R++; i++;
				}
			}
			if (!pd){
				printf("%lld ",pre[rmx]-pre[ini-1]+b);
				continue;
			}
			r-=(X[k]-y)*2;
			if (r<=0){
				printf("%lld ",pre[k-1]-pre[ini-1]+b);
				continue;
			}
			if (y<X[1]){
				printf("%lld ",pre[k-1]+b);
				continue;
			}
			int ini2=ini-1;
			int lmx=lower_bound(X+1,X+n+1,y-r)-X;
			if (lmx>ini2||A[ini2]>b){
				printf("%lld ",pre[k-1]-pre[ini2]+b);
				continue;
			}
			else{
				int L=lower_bound(lst+1,lst+in2+1,ini2)-lst-1,i=0;
				if (L<1){
					printf("%lld ",pre[k-1]+b);
					continue;
				}
				while (lst[L]>=lmx&&i<=34){
					if (pre[k-1]-pre[lst[L]]+b<A[lst[L]]){
						k2=lst[L]; p2=1;
						break;
					}
					L--; i++;
				}
			}
			if (!p2) printf("%lld ",pre[k-1]+b);
			else printf("%lld ",pre[k-1]-pre[k2]+b);
		}
		printf("\n");
		for (int i=1;i<=n;i++) pre[i]=0;
		for (int i=1;i<=in1;i++) nxt[i]=0;
		for (int i=1;i<=in2;i++) lst[i]=0;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}