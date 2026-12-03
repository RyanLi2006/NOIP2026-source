#include<bits/stdc++.h>
using namespace std;
#define _for(i,x,y,z) for(register int i=x;i<=y;i+=z)
#define _for1(i,x,y,z) for(register int i=x;i>=y;i-=z)
#define ms(x,y) memset(x,y,sizeof(x))
typedef long long ll;
const int N=6e5+5;
ll n,q;
ll a[N],x[N];
bool p[N];
void solve(){
	cin>>n>>q;
	_for(i,1,n,1){
		cin>>a[i];
	}_for(i,1,n,1){
		cin>>x[i];
	}while(q--){
		ll b,y,r,l=n+1,z=1,mi,mx;
		cin>>b>>y>>r;
		ms(p,0);
		_for(i,1,n,1){
			if(x[i]>y){
				l=i,mi=i,mx=i;
				break;
			}
		}while(r){
			if(l==n+1)break;
			if(l==0)break;
			if(b<a[l]&&b<a[l-z])break;
			if(b>=a[l]){
				r-=abs(y-x[l]);
				y=x[l],p[l]=1;
				if(r<0)break;
				b+=a[l];
			}else{
				z=-z;
				if(z==1)l=mx;
				else l=mi;
			}l+=z;
			mi=min(mi,l);
			mx=max(mx,l);
		}cout<<b<<" ";
	}cout<<"\n";
}int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int C,T;
	cin>>C>>T;
	while(T--)solve();
}
