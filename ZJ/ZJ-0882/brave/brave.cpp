#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T;
int vis[500010],sum[500010],a[500010],x[500010];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>C>>T;
	while(T--){
		memset(sum,0,sizeof sum);
		int n,q,mx=0;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mx=max(mx,a[i]);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
		}
		while(q--){
			int b,y,rs;
			cin>>b>>y>>rs;
			memset(vis,0,sizeof vis);
			if(y<x[1]){
				for(int i=1;i<=n;i++){
					if(y+rs<x[i]){
						break;
					}
					if(b<a[i]){
						break;
					}
					if(b>=mx){
						int pos=upper_bound(x+1,x+n+1,y+rs)-x;
						b+=sum[pos-1]-sum[i-1];
//						cout<<"!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!"<<"\n";
						break;
					}
					b+=a[i];
				}
				cout<<b<<' ';
			}else if(y>x[n]){
				cout<<b<<' ';
				continue;
			}else{
				int r=upper_bound(x+1,x+n+1,y)-x;
				int l=r-1,cnt=0;
				while(1){
					if(!(cnt&1)){
						while(r<=n&&b>=a[r]&&rs>=x[r]-y){
							if(b>=mx){
								int pos=upper_bound(x+1,x+n+1,y+rs)-x;
								b+=sum[pos-1]-sum[r-1];
								r=n+1;
//								cout<<"!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!"<<"\n";
								break;
							}
							b+=a[r];
							rs-=x[r]-y;
							y=x[r];
							r++;
						}
						if(r>n){
							break;
						}
						if(rs<x[r]-y){
							break;
						}
						rs-=x[r]-y;
						y=x[r];
						vis[r]++;
						if(vis[r]>=2){
							break;
						}
						cnt++;
					}else{
						while(b>=a[l]&&l&&rs>=y-x[l]){
							if(b>=mx){
								int pos=lower_bound(x+1,x+n+1,y-rs)-x;
								b+=sum[l]-sum[pos-1];
								l=0;
//								cout<<"!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!"<<"\n";
								break;
							}
							b+=a[l];
							rs-=y-x[l];
							y=x[l];
							l--;
						}
						if(!l){
							break;
						}
						if(rs<y-x[l]){
							break;
						}
						rs-=y-x[l];
						y=x[l];
						vis[l]++;
						if(vis[l]>=2){
							break;
						}
						cnt++;
					}
				}
				cout<<b<<' ';
			}
		}
		cout<<'\n';
	}
	return 0;
}