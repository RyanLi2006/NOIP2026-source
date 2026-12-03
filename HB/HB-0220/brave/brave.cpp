#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=5e5+5;
int c,t,n,q,a[N],x[N],b,y,r;
struct node{
	int a,x;
}no[N];
bool cmp(node g,node h){
	return g.x<h.x;
}
bool vis[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	for(int i=1;i<=t;++i){
		cin>>n>>q;
		for(int j=1;j<=n;++j){
			cin>>no[j].a;
		}
		for(int k=1;k<=n;++k){
			cin>>no[k].x;
		}
		for(int l=1;l<=q;++l){
			cin>>b>>y>>r;
			if(r>N*N) r%=1000000;
			sort(no+1,no+1+n,cmp);
			if(y>=no[n].x){
				cout<<b<<' ';
				continue;
			}
			memset(vis,0,sizeof vis);
			for(int g=1;g<=n;++g){
				if(r==0) break;
				r--;
				if(vis[no[g].x]) continue;
				if(no[g].x>y){
					if(b>=no[g].a){
						b+=no[g].a;
						vis[no[g].x]=1;
					}
					else if(b<no[g].a){
						if(no[g].x>no[g-1].x){
							for(int f=g;f>=no[1].x;--f){
								if(r==0) break;
								r--;
								if(vis[no[f].x]) continue;
								if(b>=no[f].a){
									b+=no[f].a;
									vis[no[f].x]=1;
								}
							}
						}
						else{
							for(int f=g;f<no[n].x;++f){
								if(r==0) break;
								r--;
								if(vis[no[f].x]) continue;
								if(b>=no[f].a){
									b+=no[f].a;
									vis[no[f].x]=1;
								}
							}
						}
						break;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
