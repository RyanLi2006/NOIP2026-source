#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define endl '\n'
const int N=5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r,o,vis[N],rc;
void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		cin>>b>>y>>r;
		memset(vis,0,sizeof vis);
		o=1;rc=0;
		x[n+1]=1e18;
		x[0]=-1e18;
		a[0]=0;
		a[n+1]=0;
		ll idx=lower_bound(x+1,x+n+1,y)-x;
		idx--;
		while(r){
//			cout<<idx<<' ';
			if(o){
//				cout<<2;
				if(idx==n)break;
				if(x[idx+1]-y<=r){
					r-=x[idx+1]-y;
					y=x[idx+1];
					idx++;
					if(vis[idx]){
						continue;
					}else{
						if(b>=a[idx]){
							vis[idx]=1;
							b+=a[idx];
						}else{
							o=0;
							rc=1;
						}
					}
				}else{
					r=0;
					break;
				}
			}else{
//				cout<<1;
				if(idx==1)break;
				if(y-x[idx-1]<=r){
					r-=y-x[idx-1];
					y=x[idx-1];
					idx--;
					if(vis[idx]){
						continue;
					}else{
						if(b>=a[idx]){
							vis[idx]=1;
							b+=a[idx];
							rc=0;
						}else{
							o=1;
							if(rc)break;		
						}
					}
				}else{
					r=0;
					break;
				}
			}
		}
		cout<<b<<' ';
	}
	cout<<endl;
//	cout<<"--------"<<endl;
}
int main(){
	
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		solve();
	}
	
	return 0;
}
