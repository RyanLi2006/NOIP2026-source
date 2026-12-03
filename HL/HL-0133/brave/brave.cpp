#include <bits/stdc++.h>
#define int long long
using namespace std;

int c,t;
const int N=500005;

int a[N],x[N];

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	
	cin>>c>>t;
		while(t--){
			int n,q;cin>>n>>q;
			for(int i=1;i<=n;i++) cin>>a[i];
			for(int i=1;i<=n;i++) cin>>x[i];
			for(int j=1;j<=q;j++){
				int b,y,R;cin>>b>>y>>R;
				int i=1;
				while(x[i]<y&&i<=n) i++;
				int l=i-1,r=i;
				if(a[l]>b&&a[r]>b){
					cout<<b<<' ';
					continue;
				}
				int tow=1;
				while(R){
					if(tow==1){
						if(r>n) break;
						R-=(x[r]-y);
						y=x[r];
						if(R<0) break;
						if(b>=a[r]){
							b+=a[r];
							r++;
						}else tow=0;
					}else{
						if(l<1) break;
						R-=(y-x[l]);
						y=x[l];
						if(R<0) break;
						if(b>=a[l]){
							b+=a[l];
							l--;
						}else tow=1;
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
	
	return 0;
}
