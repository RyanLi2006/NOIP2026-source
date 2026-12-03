#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
int c,T,n,q,minn,maxx,cnt,a[N],w[N],x[N];
bool vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%d%d",&c,&T);
	while(T--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(w,0,sizeof(w));
		memset(vis,0,sizeof(vis));
		scanf("%d%d",&n,&q);
		for(int i=1;i<=n;i++){
			scanf("%d",&w[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%d",&x[i]);
			vis[i]=true;
		}
		for(int i=1;i<=n;i++){
			a[x[i]]=w[i];
		}
		while(q--){
			cnt=n;
			long long b,t;
			int y,v=1;
			scanf("%lld%d%lld",&b,&y,&t);
			for(int i=1;i<=n;i++){
				vis[x[i]]=true;
			}
			if(y>x[n]){
				printf("%lld ",b);
				continue;
			}
			y++;//位置是1 
			minn=x[1];
			maxx=x[n];
//			int time=0;
			while(t--){
//				time++;
				if(vis[y]==true){
					if(b>=a[y]){
						b+=a[y];
						vis[y]=false;
						cnt--;
						if(cnt==0) break;
						if(y==minn){
							for(int i=y;i<=x[n];i++){
								if(vis[i]==true){
									minn=x[i];
									break;
								}
							}
						}
						if(y==maxx){
							for(int i=maxx;i>=x[1];i--){
								if(vis[i]==true){
									maxx=x[i];
									break;
								}
							}
						}
						if(v==1 and y>maxx) break;
						else if(v==-1 and y<minn) break;
						y+=v;
//						cout<<y<<" "<<b<<" "<<a[y]<<'\n';
					}
					else if(b<a[y]){
						if(v==1) v=-1;
						else if(v==-1) v=1;
						if(v==1 and y>maxx) break;
						else if(v==-1 and y<minn) break;
						y+=v;
//						cout<<y<<" "<<b<<" "<<v<<'\n';
					}
				}
				else if(vis[y]==0){
					y+=v;
//					cout<<time<<" "<<b<<'\n';
				}
			}
			printf("%lld ",b);
		}
		cout<<'\n';
	}
	return 0;
}
/*
完成！！！！！ 
*/
