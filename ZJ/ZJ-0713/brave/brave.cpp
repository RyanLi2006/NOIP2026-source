#include<bits/stdc++.h>
#define int long long
using namespace std;
int t,n,q,a[500005],x[500005],b[500005],qz[500005],c;
void work(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],b[i]=a[i],qz[i]=qz[i-1]+a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		for(int i=1;i<=n;i++)a[i]=b[i];
		int b,y,r;cin>>b>>y>>r;
		int rgt=lower_bound(x+1,x+n+1,y)-x;
		bool cx=0;
		int tim=x[rgt]-y;
		for(;tim<=r;){
//			cout<<tim<<'\n';
			if(rgt==0||rgt==n+1)break;
			if(!cx){
				if(b>=a[rgt]||a[rgt]==0){
					b+=a[rgt];
					a[rgt]=0;
					rgt++;
					tim+=x[rgt]-x[rgt-1];
				}
				else{
					cx=1;
					rgt--;
					tim+=x[rgt+1]-x[rgt];
				}
			}
			else{
				if(b>=a[rgt]||a[rgt]==0){
					b+=a[rgt];a[rgt]=0;
					rgt--;
					tim+=x[rgt+1]-x[rgt];
				}
				else{
					cx=0;
					rgt++;
					tim+=x[rgt]-x[rgt-1];
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);
	cin>>c>>t;
	while(t--)work();
	return 0;
}

