#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N(5e5+5);
int c,t,n,q;
int a[N],x[N],vis[N];
map<int,int>mp; 
int left(int p){return lower_bound(x+1,x+n+1,p)-x-1;}
int right(int p){return upper_bound(x+1,x+n+1,p)-x;}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;++i) cin>>a[i];
		for(int i=1;i<=n;++i) cin>>x[i];
		for(int i=1;i<=n;++i) mp[x[i]]=i;
		for(int b,y,r;q--;){
			cin>>b>>y>>r;
			memset(vis,0,sizeof vis);
			for(int dir=1,cnt=0,f=1;cnt!=n;){
				int cst(0);
				while(cnt!=n){
					int p(left(y)),q(right(y));
					if(dir){
						if(q<1 or q>n){
							f=0;
							break;
						}
					}
					else{
						if(p<1 or p>n){
							f=0;
							break;
						}
					}
					cst+=(dir?x[right(y)]-y:y-x[left(y)]);
					y=(dir?x[right(y)]:x[left(y)]);
					if(!vis[mp[y]]) break;
				}
				if(cst>r or !f) break;
				cst-=r;
				if(b>=a[mp[y]]){
					cnt++;
					b+=a[mp[y]];
					vis[mp[y]]=1;
				}
				else dir^=1;
			}
			cout<<b<<' ';
		}
		cout<<'\n'; 
	}
}
