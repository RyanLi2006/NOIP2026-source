#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e6+5;
int c,t,n,q;
int a[N],b[N],l[N],r[N];
signed main(){
	freopen("bomb.in","r",stdin);
	freopen("bomb.out","w",stdout);
	cin>>c>>t;
	while(t--){
		bool f=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i]>>b[i];
		}
		for(int i=1;i<n;i++){
			int u,v;
			cin>>u>>v;
			if(v!=u+1) f=1;
		}
		if(f){
			for(int i=1;i<=q;i++){
				cout<<0<<" ";
			}
			cout<<"\n";
			continue;
		}
		while(q--){
			int x,y,minn=1e18;
			cin>>x>>y;
			for(int i=1;i<=n;i++){
				l[i]=l[i-1]+min(a[i]+i-1,b[i]);
			}
			for(int i=n;i>=1;i--){
				r[i]=r[i+1]+min(a[i]+n-i,b[i]);
			}
			for(int i=1;i<=n;i++){
				for(int j=i+1;j<=n;j++){
					if(n-j+i+1<=x+y){
						minn=min(minn,l[i]+r[j]);
					}
				}
			}
			cout<<"::"<<minn<<" ";
		}
		cout<<"\n";
		
	}
	return 0;
}

