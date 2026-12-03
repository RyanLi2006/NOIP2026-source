#include<bits/stdc++.h>
using namespace std;
long long x,y;
long long be=0;
long long c,ta;
struct en{
	long long p,h;
}a[500100];
struct man{
	long long t,g,w;
}b;
bool cmp(en xa,en xb){
	return xa.p<xb.p;
}
bool vis[131000];
long long n,q;long long id;
void dfs(bool u){
	if(b.t<0) return;
	
	if(u==1){
			bool o=0;
				for(int i=1; i<=n; i++){
					if(a[i].p>b.w && vis[i]==0){
						id=i;
						o=1;
						
						break;
					}
				}
				if(b.t<abs(a[id].p-b.w) || o==0){
					cout<<b.g<<endl;
					return;
				}
				b.t-=abs(a[id].p-b.w);
				b.w=a[id].p;
				if(b.g>=a[id].h){
					b.g+=a[id].h;
					vis[id]=1;
					dfs(1);
				}
				else{
					be++;
					if(be==2) {
						cout<<b.g<<endl;
						return;
					}
					dfs(0);
				}
			
	}
	else{
		bool o=0;
		for(int i=n; i>=1; i--){
		
			if(a[i].p<b.w && vis[i]==0){
					id=i;
					o=1;
					
					break;			
			}
		}
			if(b.t<abs(a[id].p-b.w) || o==0){
				cout<<b.g<<endl;
					return;
				}
				b.t-=abs(a[id].p-b.w);
				b.w=a[id].p;
				if(b.g>=a[id].h){
					b.g+=a[id].h;
					vis[id]=1;
					dfs(0);
				}
				else{
					be++;
					if(be==2){
						cout<<b.g<<endl;
						return;
					}
					dfs(1);
				}
	}
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cin>>c>>ta;
	while(ta>0){
		ta--;
		cin>>n>>q;
		for(int i=1; i<=n; i++){
			cin>>a[i].h;
		}
		
		for(int i=1; i<=n; i++) cin>>a[i].p;
		sort(a+1,a+1+n,cmp);
		for(int i=1; i<=q; i++){
			memset(vis,0,sizeof(vis));
			cin>>b.g>>b.w>>b.t;
			
			dfs(1);

		}
	}
	return 0;
}