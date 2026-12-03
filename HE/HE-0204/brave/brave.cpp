#include<bits/stdc++.h>
using namespace std;
const int maxn=5e6+7;
const int maxt=1e5+7;
unsigned long long c,t,n,q;
long long a[maxn],x[maxn],y;
unsigned long long b,r,ans[maxn];
int vis[maxn],def[maxn];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cout.tie(0);
	cin>>c>>t;
	for(t;t>0;t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		memset(vis,0,sizeof(vis));
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		} 
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			bool non=false,turn=false,atk=false;
			int nxt;
			if(y<x[1]) nxt=1;
			for(int q=1;y>=x[q];q++){
				nxt=q+1;
				if(q>=n){
					non=true;
					break;
				}
			}
			while(r>0){
				if(r<abs(x[nxt]-y)) break;
				r-=abs(x[nxt]-y);
				if(b>=a[nxt]){
					if(turn) turn=true;
					else turn=false;
					atk=true;
				}
				else{
					if(turn) turn=false;
					else turn=true;
					atk=false;
				}
				if(atk){
					b+=a[nxt];
					def[nxt]=1;
				}
				if(!turn){
					if(vis[nxt]>10){
						non=true;
					}
					y=x[nxt];
					vis[nxt]++;
					nxt++;
					if(y==x[n]) non=true;
				}
				else{
					y=x[nxt];
					if(vis[nxt]>10){
						non=true;
					}
					vis[nxt]++;
					nxt--;
					if(y==x[1]) non=true;
				}
				if(non) break;
			}
			ans[i]=b;
		}
		for(int i=1;i<=q;i++){
			cout<<ans[i];
			if(i!=q) cout<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
