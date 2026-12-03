#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[500005];
map<int ,int>x,f;
int n,q;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int xi;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=-1005;i<=1005;i++){
			x[i]=0;
		}
		for(int i=1;i<=n;i++){
			cin>>xi;
			x[xi]=a[i];
			//cout<<xi<<" "<<x[xi]<<endl;
		}
		int b,y,r;
		while(q--){
			cin>>b>>y>>r;
			for(int i=-r;i<=r;i++){
				f[i]=0;
			}
			int ji=1;
			for(int i=1;i<=r;i++){
				y+=ji;
				//cout<<i<<" "<<y<<" "<<ji<<" "<<x[y]<<endl;
				if(x[y]!=0&&f[y]==0){
					if(b>=x[y]){
						b+=x[y];
						f[y]=1;
					}
					else{
						ji=-ji;
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
	return 0;
}
