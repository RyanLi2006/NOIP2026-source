#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+9;
ll a[N],x[N],vst[N];
ll c,t,n,q,b,y,r;
void solveBF(){
	while(t--){
		cin>>n>>q;
		for(ll i=1;i<=n;i++) cin>>a[i];
		for(ll i=1;i<=n;i++) cin>>x[i];
		while(q--){
			cin>>b>>y>>r;
			for(ll i=1;i<=n;i++) vst[i]=0;
			ll pnt=1;
			ll pos=upper_bound(x+1,x+1+n,y)-x;
			r-=abs(x[pos]-y);
			y=x[pos];
			while(r>=0){
				if(b>=a[pos]&&vst[pos]==0) b+=a[pos],vst[pos]=b;
				else pnt=pnt*(-1);
				pos+=pnt;
				if(pos<=0||pos>n) break;
				if(vst[pos]==b) break;
				r-=abs(y-x[pos]);
				y=x[pos];
			}
			cout<<b<<" ";
		}
		cout<<endl;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	solveBF();
	return 0;
}
