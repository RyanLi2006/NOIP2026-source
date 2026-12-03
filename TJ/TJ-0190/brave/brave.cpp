#include<bits/stdc++.h>
using namespace std;

const int N=6e5+10,F=1e9+1; 
int c,t,n,q,a[N],b[N];
//bool f[F];
bool vis[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>b[i];
		while(q--){
			memset(vis,0,sizeof(vis));
			int s,y,r,op=1;
			cin>>s>>y>>r;
			for(int i=1;i<=r;i++){
				s+=op;
				for(int j=1;j<=n;j++){
					if(b[j]==s && !vis[j]){
						if(y>=a[j]) {
							y+=a[i];
							vis[i]=1;
						}else op=0-op;
						break;
					}
				}
			}
			cout<<y<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
