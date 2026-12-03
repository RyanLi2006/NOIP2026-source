#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int a[500010];
int x[500010];
int s[500010];
int sx[500010];
int u[500010];
int dp[500010][40];
int b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	if(c==1||c==2||c==3||c==4||c==5||c==6){
		while(t--){
			cin>>n>>q;
			for(int i=1;i<=n;i++){
				cin>>a[i];
			}
			for(int i=1;i<=n;i++){
				cin>>x[i];
				u[i]=0;
			}
			while(q--){
				cin>>b>>y>>r;
				int fx=1;
				while(r--){
					y+=fx;
					int zb=upper_bound(x+1,x+n+1,y)-x-1;
					if(x[zb]==y&&!u[zb]){
						if(b>=a[zb]){
							u[zb]=1;
							b+=a[zb];
						}else{
							fx=-fx;
						}
					}
				}
				cout<<b<<' ';
			}
			cout<<'\n';
		}
		return 0;
	}
	if(c==15||c==16||c==17||c==0){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			sx[i]=sx[i-1]+x[i];
		}
		for(int i=1;i<=n;i++){
			s[i]=0;
		}
		int xx=0;
		for(int i=1;i<=n;i++){
			if(xx<a[i]){
				s[i]=a[i]-xx;
				xx=a[i];
			}
			xx+=a[i];
		}
		for(int i=1;i<=n;i++){
			s[i]=s[i]+s[i-1];
		}
		while(q--){
			cin>>b>>y>>r;
			int xx=upper_bound(sx+1,sx+n+1,r-(x[1]-y))-sx-1;
			if(xx!=n+1){
				int yy=upper_bound(s+1,s+xx+1,b)-s+1;
				if(yy!=xx+1){
					b+=sx[yy];
				}
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		return 0;
	}
	return 0;
}