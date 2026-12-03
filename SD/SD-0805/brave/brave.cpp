#include<bits/stdc++.h>
#define int long long 
using namespace  std;
int a[500010];
int x[500010];
int c[500010];
void solve(){
	int n,q;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	int b,y,r;
	while(q--){
		for(int i=1;i<=n;i++)c[i]=a[i];
		cin>>b>>y>>r;
		int f=1;
		int ip=lower_bound(x+1,x+1+n,y)-x;
		r-=x[ip]-y;
		if(r<0){
			cout<<b<<' ';
			continue;
		}
		if(c[ip]<=b){
			b+=c[ip];
			c[ip]=0;
		}
		else{
			f=-1;
		}
		while(r>0&&ip+f<=n&&ip+f>=1){
			if(c[ip+f]<=b){
				r-=abs(x[ip+f]-x[ip]);
				if(r<0)break;
				b+=c[ip+f];
				c[ip+f]=0;
				ip+=f;
			}
			else{
				r-=abs(x[ip+f]-x[ip]);
				r-=abs(x[ip+f]-x[ip]);
				f=-f;
			}
		}
		cout<<b<<' ';
	}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
		cout<<endl;
	}
	return 0;
} 
