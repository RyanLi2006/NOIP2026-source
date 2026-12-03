#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[600005],b[600005],x,y,z,vis[600005];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scanf("%lld%lld",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&b[i]);
		}
		while(q--){
			scanf("%lld%lld%lld",&x,&y,&z);
			long long t=1,w=0;
			vis[1]=0;
			for(int i=2;i<=n;i++){
				if(y>b[i-1] && y<b[i]) w=i;
				vis[i]=0;
			} 
			if(y<b[1]) w=1;
			if(y>b[n]) w=n+1;
			while(z>0 && w>=1 && w<=n){
				if(t==1) z-=b[w]-y;
				else z-=y-b[w];
				y=b[w];
				if(z<0) break;
				if(vis[w]==1){
					w--;
					continue;
				}
				if(x>=a[w]){
					vis[w]=1,x+=a[w];
					if(t==1) w++;
					else w--;
				}
				else{
					if(t==1) t=2,w--;
					else break;
				}
			}
			printf("%lld ",x);
		}
		printf("\n");
	}
	return 0;
}
