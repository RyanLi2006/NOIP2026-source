#include<bits/stdc++.h>
using namespace std;
const long long N=500009;
long long c,t,q,n,mx,mn,a[N],x[N],b,y,r;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		mx=-10000009;
		mn=10000009;
		for(long long i=1;i<=n;i++){
			cin>>a[i];
		}
		for(long long i=1;i<=n;i++){
			cin>>x[i];
			mx=max(x[i],mx);
			mn=min(x[i],mn);
		} 
		while(q--){
			cin>>b>>y>>r;
			bool vis=true;
			for(long long i=1;i<=r;i++){
				if(vis){
					y++;
					if(y>mx||y<mn) break;
					for(long long j=1;j<=n;j++){
						if(x[j]==y){
							if(b>=a[j])b+=a[j];
							else vis=!vis;
							break;
						}
					}
				}
				else{
					y--;
					for(long long j=1;j<=n;j++){
						if(x[j]==y){
							if(b>=a[j])b+=a[j];
							else vis=!vis;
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

