#include<bits/stdc++.h>
using namespace std;
struct node{
	long long b,y,r;
}whr[1000005];
long long c,t,n,q,a[500005],x[500005],v[500005];
bool f[500005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld",&c);
	if(c>=15&&c<=17){
		scanf("%lld",&t);
		for(long long op=1;op<=t;op++){
			memset(whr,0,sizeof(whr));
			scanf("%lld",&n);scanf("%lld",&q);
			long long sum=0;
			for(long long i=1;i<=n;i++){
				scanf("%lld",&a[i]);
				v[i]=max(a[i]-sum,0ll);
				sum+=a[i];
			}
			for(long long i=1;i<=n;i++){
				scanf("%lld",&x[i]);
				if(i!=1)
				x[i]=x[i]-x[1];
			}
//			cout<<endl;
//			for(long long i=1;i<=n;i++){
//				cout<<x[i]<<" ";
//			}
//			cout<<endl;
			for(long long i=1;i<=q;i++){
				scanf("%lld",&whr[i].b);
				scanf("%lld",&whr[i].y);
				scanf("%lld",&whr[i].r);
				long long wz=1,ans=whr[i].b;
				while(wz<=n){
					if(x[1]-whr[i].y+x[wz]<=whr[i].r&&whr[i].b>=v[wz]){
						ans+=a[wz];
//						cout<<ans<<endl<<endl;
						wz++;
					}else{
						break;
					}
				}
				printf("%lld ",ans);
			}
			printf("\n");
		}
		return 0;
	}
	scanf("%lld",&t);
		for(long long op=1;op<=t;op++){
			memset(f,0,sizeof(f));
			memset(whr,0,sizeof(whr));
			scanf("%lld",&n);scanf("%lld",&q);
			for(long long i=1;i<=n;i++){
				scanf("%lld",&a[i]);
			}
			for(long long i=1;i<=n;i++){
				scanf("%lld",&x[i]);
			}
			for(long long i=1;i<=q;i++){
				long long u=0,wz=0,ans=0;
				bool fx=1;
				scanf("%lld",&whr[i].b);
				scanf("%lld",&whr[i].y);
				scanf("%lld",&whr[i].r);
				ans=whr[i].b;
				wz=whr[i].y;
//				cout<<321<<endl;
				for(long long j=1;j<=n;j++){
					if(whr[i].y>x[j]&&whr[i].y<x[j+1]){
						u=j;
						break;
					}
				}
//				cout<<u<<endl;
				if(whr[i].y>x[n]){
					printf("%lld ",whr[i].b);
					continue;
				}
				if(x[u+1]-whr[i].y>whr[i].r){
					printf("%lld ",whr[i].b);
					continue;
				}
				else{
					if(a[u+1]<=ans){
						ans+=a[u+1];
						whr[i].r-=(x[u+1]-wz);
						wz=x[u+1];
						f[u+1]=1;
					}
					else{
						whr[i].r-=(x[u+1]-wz);
						wz=x[u+1];
						fx=0;
					}
				}
//				cout<<whr[i].r<<" "<<ans<<endl;
//				cout<<321<<endl;
				int cnt=0;u++;
				while(whr[i].r>=0){
					if(cnt>=2){
						printf("%lld ",ans);
						break;
					}
					if(fx){
						if(u==n){
							printf("%lld ",ans);
							break;
						}
						while(f[u]){
							u++;
							if(u>=n){
								u=n;
								break;
							}
						}
//						cout<<f[u]<<" "<<ans<<endl;
						if(f[u]){
							printf("%lld ",ans);
							break;
						}
//						cout<<u<<" "<<ans<<endl;
//						cout<<ans<<endl;
						if(whr[i].r<abs(x[u]-wz)){
							printf("%lld ",ans);
							break;
						}
						else{
							if(a[u]<=ans){
								ans+=a[u];
								whr[i].r-=abs(x[u]-wz);
								wz=x[u];
								f[u]=1;
								cnt=0;
							}
							else{
								whr[i].r-=abs(x[u]-wz);
								wz=x[u];
								fx=0;
								cnt++;
							}
						}
						if(whr[i].r<=0){
							printf("%lld ",ans);
							break;
						}
					}
					else if(!fx){
						if(u==1){
							printf("%lld ",ans);
							break;
						}
//						cout<<321<<endl;
						while(f[u--]){
							if(f[u]==0)break;
							if(u<=1){
								u=1;
								break;
							}
							u--;
						}
						if(f[u]){
							printf("%lld ",ans);
							break;
						}
//						cout<<f[u]<<" "<<ans<<endl;
//						cout<<321<<endl;
						if(whr[i].r<abs(wz-x[u])){
							printf("%lld ",ans);
							break;
						}
						else{
							if(a[u]<=ans){
								ans+=a[u];
								whr[i].r-=abs(wz-x[u]);
								wz=x[u];
								f[u]=1;
								cnt=0;
							}
							else{
								whr[i].r-=abs(wz-x[u]);
								wz=x[u];
								fx=1;
								cnt++;
							}
						}
						if(whr[i].r<=0){
							printf("%lld ",ans);
							break;
						}
					}
				}
			}cout<<endl;
		}
	return 0;
	
}