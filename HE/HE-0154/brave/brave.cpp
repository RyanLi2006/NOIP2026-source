#include <bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a[500010],x[500010];
bool vis[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			memset(vis,0,sizeof(vis));
			int b,y,r,now=-1,fangxiang=1,js=-1;
			cin>>b>>y>>r;
			for(int i=1;i<=n;i++){
				if(x[i]>y){
					now=i;
					break;
				}
			}
			while(r>=abs(x[now]-y)&&now!=-1){
				r-=abs(x[now]-y);
				y=x[now];
				if(a[now]>b){
					if(js==1){
						break;
					}
					fangxiang=fangxiang^1;
					js=1;
				}else{
					b+=a[now];
					vis[now]=1;
					if(now==1&&fangxiang==0||now==n&&fangxiang==1){
						cout<<b<<" ";
						goto jieshu;
					}
					js=2;
				}
				if(fangxiang){
					for(int i=1;i<=n-now;i++){
						if(vis[now+i]==1){
							continue;
						}
						if(now+i>n){
							cout<<b<<" ";
							goto jieshu;
						}else{
							now+=i;
							break;
						}
					}
				}else{
					for(int i=1;i<now;i++){
						if(vis[now-i]==1){
							continue;
						}
						if(now-i<1){
							cout<<b<<" ";
							goto jieshu;
						}else{
							now-=i;
							break;
						}
					}
				}
			}
			cout<<b<<" ";
			jieshu:;
		}
		cout<<"\n";
	}
	return 0;
}
