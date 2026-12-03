#include<bits/stdc++.h>
using namespace std;
int ID,T;
int n,y,t,g[500005],x[500005];
long long d,r;
long long i,L,R;
bool f,o,p;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&ID,&T);
	while(T--){
		memset(g,0,sizeof(g));
		memset(x,0,sizeof(x));
		scanf("%d%d",&n,&t);
		for(i=1;i<=n;i++)scanf("%d",&g[i]);
		for(i=1;i<=n;i++)scanf("%d",&x[i]);
		while(t--){
			scanf("%lld%d%lld",&d,&y,&r);
			f=1;
			L=R=y;
			o=p=0;
			for(i=1;i<=n;i++){
				if((y>x[i]))continue;
				L=i-1;
				R=n-L;
				break;
			}
			if(R==L){
				printf("%lld ",d);
				continue;
			}
			for(i=1;i<n;){
				if((o==1)&&(p==1))break;
				if(f==1){
					if(R==0)break;
					if((x[n-R+1]-y)<=r){
						r-=x[n-R+1]-y;
						y=x[n-R+1];
						if(d>=g[n-R+1]){
							d+=g[n-R+1];
							R--;i++;p=0;
						}else{
							f=0;p=1;
						}
					}else{
						break;
					}
				}else{
					if(L==0)break;
					if((y-x[L])<=r){
						r-=y-x[L];
						y=x[L];
						if(d>=g[L]){
							d+=g[L];
							L--;i++;o=0;
						}else{
							f=1;o=1;
						}
					}else{
						break;
					}
				}
			}
			printf("%lld ",d);
		}
		printf("\n");
	}
	return 0;
}
