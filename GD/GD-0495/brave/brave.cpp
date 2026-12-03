#include<bits/stdc++.h>
using namespace std;
#define int long long
const int maxn=5e5+5;
int c,t;
int a[maxn],x[maxn];
int a1[maxn];
int ax[maxn];
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c>=15&&c<=17){
		while(t--){
			int n,q;
			cin>>n>>q;
			a1[0]=0;
			for(int i=1;i<=n;i++) cin>>a[i],a1[i]=a1[i-1]+a[i];
			ax[0]=1;
			ax[1]=a[1];
			for(int i=2;i<=n;i++){
				ax[i]=max(a[i]-a1[i-1],ax[i-1]);
			}
			cin>>x[1];
			int xx=x[1];
			x[1]=0;
			for(int i=2;i<=n;i++) cin>>x[i],x[i]-=x[1];
			while(q--){
				int b,y,r;
				cin>>b>>y>>r;
				r-=(xx-y);
				int aa;
				aa=upper_bound(ax+1,ax+1+n,b)-ax-1;
				int rr;
				rr=upper_bound(x+1,x+1+n,r)-x-1;
				int ans=min(aa,rr);
				cout<<a1[ans]+b<<' '; 
			}
			cout<<'\n';
			
		}
	} 
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,r,to=1;
			int t=0; 
			cin>>b>>y>>r;
			int L,R;
			R=lower_bound(x+1,x+n+1,y)-x;
			L=R-1;
			int num=0;
			while(t<=r){
			
				if(b<a[L]&&b<a[R]){
					break;
				}
				if((to==0&&L<1)||(to==1&&R>n)){
					break;
				}
				if(num==n){
					break;
				}
				if(to==1){
					t+=abs(y-x[R]);
					y=x[R];
					if(t>r){
						break;
					}
					if(b>=a[R]){
						b+=a[R];
						R++;
						num++;
					}
					else{
						//if(c>=15&&c<=17){
						//	break;
						//}
						to=0;
					}
				}
				else{
					t+=abs(y-x[L]);
					y=x[L];
					if(t>r){
						break;
					}
					if(b>=a[L]){
						b+=a[L];
						L--;
						num++;
					}
					else{
						to=1;
					}
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
	}
	
	

	return 0;
}
/*
t=1e5
n,q=6e5
*/
