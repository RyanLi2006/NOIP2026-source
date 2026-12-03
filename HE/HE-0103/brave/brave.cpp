#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll c,t,n,q,a[500100],x[500100],ad[500100],bd[500100],ac[500100],bc[500100],al,bl;
int zt=1;
struct Node{
	ll b,y,r;
}qq[500100];
bool cmp(Node xx,Node yy){
	return xx.y<xx.y;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ll w;
	scanf("%lld%lld",&c,&t);
	while(t--){
		memset(ad,0,sizeof(ad));
		memset(ac,0,sizeof(ac));
		memset(bd,0,sizeof(bd));
		memset(bc,0,sizeof(bc));
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++)scanf("%lld",&a[i]);
		for(int i=1;i<=n;i++)scanf("%lld",&x[i]);
		for(int i=1;i<=q;i++){
			scanf("%lld%lld%lld",&qq[i].b,&qq[i].y,&qq[i].r);	
		}
		sort(qq+1,qq+q+1,cmp);
		for(int i=1;i<=q;i++){
			w=upper_bound(x+1,x+n+1,qq[i].y)-x;
			for(int j=w-1;j>0;j--){
				ad[w-j]=a[j]+ad[w-j-1];
				ac[w-j]=max(a[j]-ad[w-j-1],ac[w-j-1]);
			}
			for(int j=w;j<=n;j++){
				bd[j]=a[j]+bd[j-1];
				bc[j]=max(a[j]-bd[j],bc[j-1]);
			}
			while(qq[i].r>0){
				if(qq[i].y>x[n]){
					break;
				}
				if(zt==1){
					bl=upper_bound(bc+w,bc+n+1,qq[i].b)-bc;
					if(abs(x[bl]-(x[qq[i].y]+qq[i].r))>qq[i].r){
						
						bl=upper_bound(x+w,x+n+1,x[qq[i].y]+qq[i].r)-x;
						qq[i].b+=abs(bd[i]-bd[qq[i].y]);	
						qq[i].r=-1;		
						break;
					}
					qq[i].b+=(bd[bl]-bd[qq[i].y]);
					qq[i].r-=abs(x[bl]-qq[i].y);
					qq[i].y=x[bl];
				}
				else{
					al=upper_bound(ac+1,ac+w,qq[i].b)-ac;
					if(abs(x[w-qq[i].y]+qq[i].r-qq[i].y)>qq[i].r){
						
						al=upper_bound(x+1,x+w,x[w-qq[i].y]+qq[i].r)-x;
						qq[i].b+=abs(ad[w-i]-ad[w-qq[i].y]);	
						qq[i].r=-1;	
						break;
					}
					qq[i].b+=abs(ad[w-al]-ad[w-qq[i].y]);
					qq[i].r-=abs(x[w-al]-qq[i].y);
					qq[i].y=x[al];
				}
				zt^=1;
			}
			printf("%lld ",qq[i].b);
		}
		printf("\n");
	}
	return 0;
}
