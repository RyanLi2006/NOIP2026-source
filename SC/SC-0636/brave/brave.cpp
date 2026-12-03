#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,n,q,a[500005],x[500005];
bool f[500005];
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			int b,y,r,g,z,d;
			cin>>b>>y>>r;
			g=b;
			z=y;
			d=1;
			while(r--){
				if(d==0){
					z--;
				}else{
					z++;
				}
				int t=lower_bound(x+1,x+n+1,z)-x;
				if(x[t]==z&&f[t]==0){
					if(a[t]<=g){
						g+=a[t];
						f[t]=1;
					}else{
						d=1-d;
					}
				}
			}
			cout<<g<<" ";
			for(int i=1;i<=n+1;i++){
				f[i]=0;
			}
		}
		cout<<"\n";
	}
	return 0;
}