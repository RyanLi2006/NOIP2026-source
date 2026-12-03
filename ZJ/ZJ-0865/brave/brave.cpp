#include <bits/stdc++.h>
#define ll long long
using namespace std;

ll a[500010],x[500010];
int main(){
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	//freopen("brave.err","w",stderr);
	
	int __,_;cin>>__>>_;
	while(_--){
		//cerr<<_<<'\n';
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		int n,q;cin>>n>>q;
		int i,k;
		for(i=1;i<=n;i++) cin>>a[i];
		for(i=1;i<=n;i++) cin>>x[i];
		
		while(q--){
			ll b,y,r;cin>>b>>y>>r;
			if(y<x[1]&&x[1]-y>r){
				cout<<b;
				if(q!=0) cout<<' ';
				continue;
			}
			int p=lower_bound(x+1,x+n+1,y)-x-1;
			if(p==0) x[0]=y;
			r+=y-x[p];
			bool dir=true;
			int gl=p,gr=p+1;
			while(r){
				//fprintf(stderr,"T%d,Q%d : gl=%d,p=%d,gr=%d,r=%lld,b=%lld\n",_,q,gl,p,gr,r,b);
				if(dir){
					if(gr>n) break;
					if(x[gr]-x[p]>r) break;
					r-=x[gr]-x[p];
					p=gr;
					if(a[gr]<=b){
						b+=a[gr];
						gr++;
					}else dir=false;
				}else{
					if(gl<=0) break;
					if(x[p]-x[gl]>r) break;
					r-=x[p]-x[gl];
					p=gl;
					if(a[gl]<=b){
						b+=a[gl];
						gl--;
					}else dir=true;
				}
				if(b<a[gl]&&b<a[gr]) break;
			}
			cout<<b;
			if(q!=0) cout<<' ';
		}
		cout<<'\n';
	}
	
	return 0;
}
