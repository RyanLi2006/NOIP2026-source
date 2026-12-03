#include<bits/stdc++.h>
using namespace std;

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false); cin.tie(0); cout.tie(0);
	int c,T; cin>>c>>T;
	while(T--){
		int n,q;
		cin>>n>>q;
		int x[n+10],a[n+10];
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		a[0]=-2e9,a[n+1]=2e9;
		while(q--){
			int b,y,t; cin>>b>>y>>t;
			int l=0,r=n+1,l1=0;
			while(l<=r){
				int mid=l+((r-l)>>1);
				if(x[mid]>y) r=mid-1;
				else l=mid+1,l1=mid;
			}
			if(l1==n){
				cout<<b<<" ";
				continue;
			}
			l=l1,r=l1+1;
			bool x1=1; int cnt=0;
			while(t>0){
				if(x1==1){
					if(a[r]<=b && t>=abs(x[r]-y)) b+=a[r],t-=abs(x[r]-y),y=x[r],r++,cnt=0;
					else t-=2*abs(x[r]-y),x1=0,cnt++;
					if(r==n+1) break;
				}else{
					if(a[l]<=b&&t>=abs(x[l]-y)) b+=a[l],t-=abs(x[l]-y),y=x[l],l--,cnt=0;
					else t-=2*abs(x[l]-y),x1=1,cnt++;
					if(l==0) break;
				}
				if(cnt>=2) break;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0; 
}
