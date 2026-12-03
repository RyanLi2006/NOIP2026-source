#include<bits/stdc++.h>
using namespace std;
const int N=5e5 +5;
typedef long long ll;
ll c,T,n,q,a[N],x[N],b,y,r,z;
ll le[N],ri[N];
bool fx,f[N];
ll fa(ll h){
	if(h==0) return 0;
	if(f[h]==0)
		le[h]=fa(le[h]);
	else
		return h;
}
ll af(ll h){
	if(h==0) return 0;
	if(f[h]==0)
		ri[h]=af(ri[h]);
	else
		return h;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0); cin.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i];
		for(int i=1;i<=n;i++) cin>>x[i];
		while(q--){
			for(int i=1;i<=n;i++) f[i]=1;
			for(int i=1;i<=n;i++){
				le[i]=i-1;
				ri[i]=i+1;
			}
			ri[n]=0;
			cin>>b>>y>>r;
			fx=1;
			while(r>=0){
				z=lower_bound(x+1,x+1+n,y)-x;
				if(fx==0) z-=1;
				if(y==x[z]) z+=1;
				if(f[z]==0){
					if(fx) z=af(z);
					else z=fa(z);
				}
				if(z==0) break;
				if(r>=abs(x[z]-y)){
					if(b>=a[z]){
						b+=a[z];
						f[z]=0;
					}
					else{
						fx=!fx;
					}
					r-=abs(x[z]-y);
					y=x[z];
				}
				else break;
			}
			cout<<b<<' ';
		}
		cout<<'\n';
		for(int i=1;i<=n;i++){
			a[i]=0;
			x[i]=0;
			f[i]=0;
			le[i]=0;
			ri[i]=0;
		}
	}
	return 0;
}