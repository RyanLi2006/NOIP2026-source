#include<bits/stdc++.h>
using namespace std;
#define int long long
int n,q,a[200005],x[200005];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	int c,T;cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=n;i++)cin>>x[i];
		x[0]=-2e9;x[n+1]=2e9;
		while(q--){
			int b,y,d=1,m,l,r;cin>>b>>y>>m;
			for(int i=0;i<=n;i++){
				if(x[i]<y&&y<x[i+1]){
					l=i,r=i+1;break;
				}
			}
			while(m>=0){
				if(b<a[l]&&b<a[r])break;
				if(d){
					if(r==n+1||m<x[r]-y)break;
					m-=x[r]-y;y=x[r];
					if(b>=a[r]){
						b+=a[r];r++;
					}
					else {
					d=0;
					}
				}
				else{
					if(l==0||m<y-x[l])break;
					m-=y-x[l];y=x[l];
					if(b>=a[l]){
						b+=a[l];l--;
					}
					else {
					d=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
