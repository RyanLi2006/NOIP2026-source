#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=600005;
int T,n,q,a[N],x[N];
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>T>>T;
	while(T--){
		fill(a+1,a+n+1,0);
		fill(x+1,x+n+1,0);
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			int b,y,rr,flg=0,l=0,r=0,res=0,ores=0,oores=0;
			cin>>b>>y>>rr;
			int p=lower_bound(x+1,x+n+1,y)-x;
			if(p>n){
				cout<<b<<" ";
				continue;
			}
			rr-=x[p]-y;
			if(rr<0){
				cout<<b<<" ";
				continue;
			}
			if(b>=a[p]) l=r=p,res+=a[p];
			else flg=1,l=p;
			while(l>=1 && r<=n){
				oores=ores,ores=res;
				if(flg){
					if(b+res>=a[l-1]){
						rr-=x[l]-x[l-1];
						if(rr<0) break;
						res+=a[l-1],l--;
						if(!r) r=l;
					}else{
						if(!r) break;
						rr-=x[l]-x[l-1]+x[r]-x[l-1];
						if(rr<0) break;
						flg=0;
					}
				}else{
					if(b+res>=a[r+1]){
						rr-=x[r+1]-x[r];
						if(rr<0) break;
						res+=a[r+1],r++;
					}else{
						rr-=x[r+1]-x[r]+x[r+1]-x[l];
						if(rr<0) break;
						flg=1;
					}
				}
				if(res==oores) break;
			}
			cout<<b+res<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
