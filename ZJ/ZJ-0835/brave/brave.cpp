#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,T,n,q,a[500005],x[500005];
namespace sub1{
	int main(){
		while(T--){
			cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			while(q--){
				ll b,r;
				int y,op=1;
				cin>>b>>y>>r;
				int L=upper_bound(x+1,x+n+1,y)-x-1;
				int R=L+1,cnt=0;
				while(1){
					if(op==1){
						int tim=x[R]-y;
						if(tim>r||R>n) break;
						else if(a[R]<=b){
							b+=a[R];
							y=x[R];
							r-=tim;
							R++;
							cnt=0;
						}
						else{
							y=x[R];
							r-=tim;
							op=-1;
							cnt++;
						}
					}
					else{
						int tim=y-x[L];
						if(tim>r||L<1) break;
						else if(a[L]<=b){
							b+=a[L];
							y=x[L];
							r-=tim;
							L--;
							cnt=0;
						}
						else{
							y=a[L];
							r-=tim;
							op=1;
							cnt++;
						}
					}
					if(cnt==2) break;
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
}
namespace sub2{
	int lg[500005];
	ll sum[500005],tmp[500005],f[500005][20];
	bool check(ll b,int now){
		int s=lg[now];
		ll mx=max(f[1][s],f[now-(1<<s)+1][s]);
		if(mx>b) return true;
		return false;
	}
	int main(){
		while(T--){
			lg[0]=-1;
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
				sum[i]=sum[i-1]+a[i];
				tmp[i]=a[i]-sum[i-1];
				f[i][0]=tmp[i];
				lg[i]=lg[i>>1]+1;
			}
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int j=1;j<20;j++)
				for(int i=1;i+(1<<j)-1<=n;i++) f[i][j]=max(f[i][j-1],f[i+(1<<j-1)][j-1]);
			while(q--){
				int y;
				ll b,r;
				cin>>b>>y>>r;
				int L=1,R=n,res=n+1;
				while(L<=R){
					int mid=L+R>>1;
					if(check(b,mid)){
						res=mid;
						R=mid-1;
					}
					else L=mid+1;
				}
				if(res>n){
					int en=upper_bound(x+1,x+n+1,y+r)-x;
					cout<<b+sum[en-1]<<' ';
					continue;
				}
				int tim=x[res]-y;
				if(tim>r){
					int en=upper_bound(x+1,x+res+1,y+r)-x;
					cout<<b+sum[en-1]<<' ';
				}
				else cout<<b+sum[res-1]<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	if(c>=15&&c<=17) sub2::main();
	else sub1::main();
	return 0;
}