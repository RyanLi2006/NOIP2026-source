#include<bits/stdc++.h>
#define int long long
using namespace std;
int a[500010],x[500010],s[500010],f[500010];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) s[i]=s[i-1]+a[i];
		for(int i=1;i<=q;i++){
			memset(f,0,sizeof(f));
			int b,y,r;
			cin>>b>>y>>r;
			int d=1;
			int id=lower_bound(x+1,x+1+n,y)-x;
			r-=x[id]-y;
			if(r<0){
				cout<<b<<' ';
				continue;
			}else if(b>=a[id]){
				b+=a[id];
	    		f[id]=1;
			}else{
				d=-d;
				f[id]=2;
			}
			while(1){
				if(id+d<1||id+d>n) break;
				r-=abs(x[id+d]-x[id]);
				if(r<0) break;
				id+=d;
				if(f[id]==1) continue;
				if(b>=a[id]){
					b+=a[id];
					f[id]=1;
				}
				else{
					if(f[id]==2) break;
					d=-d;
					f[id]=2;
				}
			}
			cout<<b<<' ';
		}
		cout<<"\n";
	}
    return 0;
}
