#include<bits/stdc++.h>
#define int long long
using namespace std;
struct Node{
	int zb,dx;
};
struct node{
	int g,h,f,s;
};
int c,t,n,q,b,y,r;
int a[500010],x[500010],vis[500010];
Node mp[5000010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	scanf("%lld",&c);
	scanf("%lld",&t);
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			scanf("%lld",&a[i]);
		}
		for(int i=1;i<=n;i++){
			scanf("%lld",&x[i]);
			mp[i]={x[i],a[i]};
		}
		while(q--){
			scanf("%lld",&b);
			scanf("%lld",&y);
			scanf("%lld",&r);
			int p,flag,k,sj,maxx=0,num=n;
			for(int i=1;i<=n;i++){
				if(mp[i].zb>y){
					break;
				}
				k=i;
			}
			queue<node> q;
			q.push({k,b,1,r});
			while(!q.empty()){
				k=q.front().g;
				p=q.front().h;
				flag=q.front().f;
				sj=q.front().s;
				q.pop();
				maxx=max(maxx,p);
				if(num<=0){
					break;
				}
				if(flag==1){
					if(k==n){
						continue;
					}
					if(sj<mp[k+1].zb-mp[k].zb){
						continue;
					}
					if(mp[k+1].dx>p){
						if(vis[k+1]==1){
							continue;
						}
						vis[k+1]=1;
						flag=0;
					}
					else{
						p+=mp[k+1].dx;
					}
					num--;
					q.push({k+1,p,flag,sj-mp[k+1].zb+mp[k].zb});
				}
				else{
					if(k==1){
						continue;
					}
					if(sj<mp[k].zb-mp[k-1].zb){
						continue;
					}
					if(mp[k-1].dx>p){
						if(vis[k-1]==1){
							continue;
						}
						vis[k-1]=1;
						flag=1;
					}
					else{
						p+=mp[k-1].dx;
					}
					num--;
					q.push({k-1,p,flag,sj+mp[k-1].zb-mp[k].zb});
				}
			}
			printf("%lld ",maxx);
		}
		printf("\n");
	}
	return 0;
}
