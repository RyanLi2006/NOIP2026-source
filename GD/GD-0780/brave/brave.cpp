#include<bits/stdc++.h>
#define int long long
using namespace std;

const int N=5e5+5,Q=6e5+5;
int a[N],x[N],ea[N],ex[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	while(t--){
		int n,q;cin>>n>>q;
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		
		//保证有序 
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		
		for(int i=1,b,y,r;i<=q;i++){
			
			//初始化 
			for(int j=1;j<=n;j++) ea[j]=a[j],ex[j]=x[j];
			cin>>b>>y>>r;
			
			bool f=1;//1为正 
			while(r--){
				if(f) y++;
				else y--;
				
				for(int j=1;j<=n;j++){
					if(ex[j]==1e16) continue;
					if(y==ex[j]){
						if(b>=ea[j]) ex[j]=1e16,b+=ea[j];
						else f=1-f;
						break;
					}
				}
			}
			cout<<b<<'\n';
		}
	}
	return 0;
} 
