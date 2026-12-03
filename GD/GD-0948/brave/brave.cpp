#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=2100;
int c,t;
bool vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		vector<int> a(n);
		vector<int> x(n);
		for(int i=0;i<n;i++){
			cin>>a[i];
		}
		for(int i=0;i<n;i++){
			cin>>x[i];
		}
		while(q--){
			ll b,y,r,d=1;
			cin>>b>>y>>r;
			memset(vis,0,sizeof(vis));
			auto flag=upper_bound(x.begin(),x.end(),y);
			if(flag!=x.end()){
				ll pos=distance(x.begin(),flag);
				//d=1 pos=nxt
				//d=2 pos=nxt
				while(true){
//					cout<<d<<" "<<x[pos]<<" "<<r<<" "<<b<<endl;
				    if(d==1){
				    	while(vis[pos]&&pos<n){
				    		pos++;
						}
						if(pos>=n) break;
				    	if(x[pos]-y<=r){
				    		if(b>=a[pos]){
				    			r-=x[pos]-y;
				    			y=x[pos];
				    			b+=a[pos];
				    			vis[pos]=1;
				    			pos++;
							}else{
								while(vis[pos-1]&&pos>0){
									pos--;
								}
								if(pos<=0) break;
								if(x[pos]-y+x[pos]-x[pos-1]<=r){
									if(b>=a[pos-1]){
										r-=x[pos]-y+x[pos]-x[pos-1];
										y=x[pos-1];
										b+=a[pos-1];
										d=2;
										vis[pos-1]=1;
										pos-=2;
									}else{
										break;
									}
								}else{
									break;
								}
							}
						}else{
							break;
						}
					}else{
						//d=2
						while(vis[pos]&&pos>-1){
							pos--;
						}
						if(pos<=-1) break;
						if(y-x[pos]<=r){
				    		if(b>=a[pos]){
				    			r-=x[pos]-y;
				    			y=x[pos];
				    			b+=a[pos];
				    			vis[pos]=1;
				    			pos--;
							}else{
								while(vis[pos+1]&&pos<n-1){
				    		        pos++;
						        }
								if(pos>=n-1) break;
								if(y-x[pos]+x[pos+1]-x[pos]<=r){
									if(b>=a[pos+1]){
										r-=y-x[pos]+x[pos+1]-x[pos];
										y=x[pos+1];
										b+=a[pos+1];
										vis[pos+1]=1;
										d=1;
										pos+=2;
									}else{
										break;
									}
								}else{
									break;
								}
							}
						}else{
							break;
						}
					}
			    }
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
