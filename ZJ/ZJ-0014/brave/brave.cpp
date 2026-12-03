#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,ca;
ll a[500005],x[500005],sum[500005];
ll ma[20][500005];
void solve(){
	cin>>n>>ca;
	for(int i=1;i<=n;i++) cin>>a[i],sum[i]=sum[i-1]+a[i],ma[0][i]=a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
	for(int j=1;j<20;j++) for(int i=1;i+(1<<j)-1<=n;i++) ma[j][i]=max(ma[j-1][i],ma[j-1][i+(1<<(j-1))]);
	while(ca--){
		ll b,y,tim;
		cin>>b>>y>>tim;
		int r=lower_bound(x+1,x+n+1,y)-x,l=r-1;
		for(int i=1;tim>0;i++){
			int flag=0;
			if(i&1){
				while(r<=n&&a[r]<=b&&tim>0){
					for(int j=__lg(n-r+1);j>=0;j--) if(r+(1<<j)-1<=n&&b>=ma[j][r]){
						int to=r+(1<<j)-1;
						if(x[to]-y>tim){
							int it=upper_bound(x+1,x+n+1,y+tim)-x-1;
							b+=max(0ll,sum[it]-sum[r-1]),tim=0;
							break;
						}
						b+=sum[to]-sum[r-1],tim-=x[to]-y,y=x[to],r=to+1,flag=1;
					}
				}
				if(r==n+1){tim=0;break;}
				tim-=x[r]-y,y=x[r];
			}
			else{
				while(l>=1&&a[l]<=b&&tim>0){
					for(int j=__lg(l);j>=0;j--) if(l-(1<<j)+1>=1&&b>=ma[j][l-(1<<j)+1]){
						int to=l-(1<<j)+1;
						if(y-x[to]>tim){
							int it=lower_bound(x+1,x+n+1,y-tim)-x;
							b+=max(0ll,sum[l]-sum[it-1]),tim=0;
							break;
						}
						b+=sum[l]-sum[to-1],tim-=y-x[to],y=x[to],l=to-1,flag=1;
					}
				}
				if(l==0){tim=0;break;}
				tim-=y-x[l],y=x[l];
			}
			if(!flag&&i!=1) break;
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	int ID,Ca;cin>>ID>>Ca;while(Ca--)solve();
	cerr<<clock()*1.0/CLOCKS_PER_SEC<<"\n";
	return 0;
}