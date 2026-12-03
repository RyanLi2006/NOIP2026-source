#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q,x[600005];
struct node{
	int a,x;
}b[6000005];
bool vis[600005],vv[600005];
bool cmp(node x,node y){
	return x.x<y.x;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>b[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>b[i].x;
			x[i]=b[i].x;
		}
		while(q--){
			int bb,y,r;
			cin>>bb>>y>>r;
			//cout<<r<<'\n';
			for(int i=1;i<=n;i++){
				vis[i]=0;
			}
			int st=lower_bound(x+1,x+n+1,y)-x;
			bool f=0,ff=0;
			while(r>0){
				//cout<<x[st]<<" "<<y<<" "<<r<<'\n';
				//if(x[st]==y)break;
				if(llabs(x[st]-y)<=r){
					r-=llabs(x[st]-y);
					y=x[st];
					if(bb>=b[st].a){
						bb+=b[st].a;
						vis[st]=1;
						if(!f){
							while(vis[st]){
								st++;
								//cout<<st<<'\n';
								if(st>=n+1){
									cout<<bb<<' ';
									goto ex;
								}
							}
						}
						else{
							while(vis[st]){
								st--;
								//cout<<st<<'\n';
								if(st<=0){
									cout<<bb<<' ';
									goto ex;
								}
							}
						}
					}
					else{
//						if(!ff)ff=1;
//						else{
//							cout<<bb<<' ';
//							goto ex;
//						}
						if(!f){
							st--;
							while(vis[st]){
								st--;
								//cout<<st<<'\n';
								if(st<=0){
									cout<<bb<<' ';
									goto ex;
								}
							}
						}
						else{
//							st++;
//							while(vis[st]){
//								st++;
//								//cout<<st<<'\n';
//								if(st>=n+1){
//									cout<<bb<<' ';
//									goto ex;
//								}
//							}
							cout<<bb<<' ';
							goto ex;
						}
						f=!f;
					}
				}
				else{
					cout<<bb<<' ';
					goto ex;
				}
			}
			cout<<bb<<' ';
			ex:;
		}
		cout<<'\n';
	}
	return 0;
}
