#include<bits/stdc++.h>
using namespace std;

struct bb{
	int a,b;
}bomb[200010];

int c,_;
int n,q;

long long s[200010];

vector<int> edge[200010];

int main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);

	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	cin>>c>>_;
	while(_--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>bomb[i].a>>bomb[i].b;
			if(bomb[i].b<bomb[i].a) bomb[i].a=bomb[i].b;
		}
		for(int i=1;i<n;i++){
			int u,v;cin>>u>>v;
			edge[u].push_back(v);
			edge[v].push_back(u);
		}
		if(c>=15&&c<=16){
			for(int i=1;i<=n;i++){
				s[i]=s[i-1]+bomb[i].a;
			}
		}
		while(q--){
			int w,r;
			cin>>w>>r;
			if(c>=15&&c<=16){
				if(w>=n){
					cout<<0<<' ';
					continue;
				}
				long long tmp=9e18;
				int l,r;
				for(int i=1;i<=n-w;i++){
					if(s[i+w]-s[i-1]<tmp){
						l=i;r=i+w;
						tmp=s[i+w]-s[i-1];
					}
				}
				long long ans=-1;
				l-=1;r+=1;
				if(l==1) ans=bomb[1].a;
				else if(l==0);
				else{
					if(bomb[1].a<bomb[l].a){
						for(int i=1;i<=l;i++){
							if(i!=l){
								bomb[i+1].a=min(bomb[i+1].b,bomb[i+1].a+bomb[i].a);
							}
							ans=ans<bomb[i].a? bomb[i].a:ans;
						}
					}
					else{
						for(int i=l;i>=1;i--){
							if(i!=1){
								bomb[i-1].a=min(bomb[i-1].b,bomb[i-1].a+bomb[i].a);
							}
							ans=ans<bomb[i].a? bomb[i].a:ans;
						}
					}
				}
				if(r==n) ans=ans<bomb[n].a? bomb[n].a:ans;
				else if(r==n+1);
				else{
					if(bomb[r].a<bomb[n].a){
						for(int i=r;i<=n;i++){
							if(i!=n){
								bomb[i+1].a=min(bomb[i+1].b,bomb[i+1].a+bomb[i].a);
							}
							ans=ans<bomb[i].a? bomb[i].a:ans;
						}
					}
					else{
						for(int i=n;i>=r;i--){
							if(i!=r){
								bomb[i-1].a=min(bomb[i-1].b,bomb[i-1].a+bomb[i].a);
							}
							ans=ans<bomb[i].a? bomb[i].a:ans;
						}
					}
				}
				cout<<ans<<' ';
			}
			else cout<<0<<' ';
		}
	}
	return 0;
}
