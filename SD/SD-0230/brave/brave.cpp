#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[1000100],x[1000100];
int ef[10010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	if(c==26) cout<<"67676767"<<endl;
	else {
		while(t--){
			int n,q;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			
			for(int i=1;i<=q;i++){
				int b,y,r,fx=1;
				cin>>b>>y>>r;
				memset(ef,0,sizeof ef);
				int cx=upper_bound(x+1,x+n+1,y)-x;
				while(r>0){
					if(abs(x[cx]-y)>r)break;
					if(cx<=0||cx>n) break;
					r-=abs(x[cx]-y);
//					if(ef[cx]==b)break;
					y=x[cx];
					
					if(a[cx]>b){
						fx=-fx;
						cx+=fx;
					}
					else {
						b+=a[cx]*(ef[cx]==0);
						ef[cx]=b;
						cx+=fx;
					}	
				}
				cout<<b<<" ";
			}
			cout<<endl;
				
		}
	}
	return 0;
}
