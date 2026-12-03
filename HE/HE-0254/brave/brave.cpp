#include<bits/stdc++.h>
using namespace std;
int n,t,m,k,a[114514],b[114514],zy,sc,qd,gj,fx;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>k>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		zy=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1,x;i<=n;i++){
			cin>>x;
			b[x]=a[i];
			zy=max(zy,x);
		}
		while(m--){
			cin>>gj>>qd>>sc;
			
			fx=1;
			
			while(sc--){
				if(b[qd+fx]>gj){
					qd+=fx;
					fx=-fx;
					continue;
				}
				else{
					qd+=fx;
					gj+=b[qd];
				}
			}
			cout<<gj<<" ";
		}
		cout<<endl;
	}
	
	return 0; 
} 
