#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+9;
int C,T,n,q,a[N],x[N];
namespace sol1{//O(nq),1~9,36pts + taskB,10~12,12pts
	int b,y,t,l,r,now,failed,sum[N],amx;
	bool dir;
	void solve(){
		x[n+1]=1e18;
		x[0]=-1e18;
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			amx=max(a[i],amx);
		}
		for(int qq=1;qq<=q;qq++){
			cin>>b>>y>>t;
			l=r=upper_bound(x+1,x+n+1,y)-x;
			l--;dir=1;
			if(r>n){
				cout<<b<<' ';
				continue;
			}
			t-=x[r]-y;
			now=r;
			failed=0;
			while(1<=now&&now<=n&&t>=0){
				if(b<a[now]){
					dir^=1;
					failed++;
					if(failed>2) break;
				}
				else{
					failed=0;
					b+=a[now];
					dir?r++:l--;
					if(b>=amx){
						if(dir){
							int ft=upper_bound(x+1,x+n+1,x[now]+t)-x-1;
							b+=sum[ft]-sum[now];
							break;
						}
						else{
							int ft=lower_bound(x+1,x+n+1,x[now]-t)-x;
							b+=sum[now-1]-sum[ft-1];
							break;
						}
					}
				}
				if(dir){
					t-=x[r]-x[now];
					now=r;
				}
				else{
					t-=x[now]-x[l];
					now=l;
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
}
namespace solC{//TaskC,15~17,12pts
	int req[N],sum[N],b,y,t;
	void solve(){
		for(int i=1;i<=n;i++){
			sum[i]=sum[i-1]+a[i];
			req[i]=max(req[i-1],a[i]-sum[i-1]);
		}
		for(int qq=1;qq<=q;qq++){
			cin>>b>>y>>t;
			int fb=upper_bound(req+1,req+n+1,b)-req-1;
			int ft=upper_bound(x+1,x+n+1,y+t)-x-1;
			cout<<b+sum[min(fb,ft)]<<' ';
		}
		cout<<'\n';
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		if(15<=C&&C<=17) solC::solve();
		else //if(n*q<=2e7) 
			sol1::solve();
	}
	return 0;
}