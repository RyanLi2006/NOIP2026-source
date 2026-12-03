#include<bits/stdc++.h>
using namespace std;
int c,t;

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	if(c!=0){
		while(t--){
			int n,q;
			cin>>n>>q;
			int a[n+5],x[n+5];
			int maxa=0;//怪物伤害最大值 
			for(int i=1;i<=n;i++){
				cin>>a[i];
				maxa=max(a[i],maxa);
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
			}
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				int ans=b;
				if(y>x[n]){
					cout<<b;
					continue;
				}
				if(y<x[1]){
					
					int op=1;
					for(int w=1;w<=r;w++){
						y=y+1;
						if(y==x[op]){
							if(ans>=a[op]){
								ans+=a[op];
								op++;
							}else{
								break;
							}
						}
					}
					cout<<ans<<endl;
					continue;
				}
			}
		}
	}
	
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	return 0;
}  
