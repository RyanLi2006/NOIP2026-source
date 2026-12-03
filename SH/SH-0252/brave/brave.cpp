#include <bits/stdc++.h> 
using namespace std;
typedef long long ll;
ll c,t;
ll n,q;
ll a[500005],x[500005];
ll aa[500005],xx[500005];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	cin>>c>>t;
	while(t--){
		memset(a,0,sizeof(a));
		memset(x,0,sizeof(x));
		cin>>n>>q;
		for (ll i=1;i<=n;i++) cin>>aa[i];
		for (ll i=1;i<=n;i++) cin>>xx[i];
		for (ll i=1;i<=q;i++){
			for(ll j=1;j<=n;j++){
				a[j] = aa[j];
				x[j] = xx[j];
			}
//			cout<<"输入"<<i<<"\n";
			ll b,y,r;cin>>b>>y>>r;
			if (r>3*(x[n]-x[1])) r = 3*(x[n]-x[1]);
			if (y>x[n]){
				cout<<b<<"\n";
				continue;
			}
			ll pos = lower_bound(x+1,x+n+1,y)-x;
			r -= abs(x[pos]-y);
			if (r<0) {
				cout<<b<<"\n";
				continue;
			}
			bool dir = (b>=a[pos]);
			if (dir){
				b+=a[pos];
				a[pos] = 0;
			}
//			cout<<"初位置"<< x[pos]<<"\n";
//			cout<<"剩余时间"<<r<<"\n"; 
			
			for (int i=1;i<=n;i++){
				cout<<x[i]<<" ";
			}
			cout<<"\n";
			
			while(true){
				if (r<=0) break;
				if (dir){
					pos++;
					if(pos>n) break;
					ll tim_cost = abs(x[pos]-x[pos-1]);
//					cout<<"从节点"<<pos-1<<"到"<<pos<<"花费"<< x[pos]-x[pos-1]<<"\n";
//					cout<<"时间花费"<<tim_cost<<"\n";
					if (r-tim_cost<0) break;
					else{
						if (a[pos]<=b) {
							b+=a[pos];
							a[pos] = 0;
						}
						else {
							dir ^= 1;
						}
					}
					
					r-=tim_cost;
//					cout<<"剩余时间"<<r<<"\n"; 
				}
				else{
					pos--;
					if (pos<1) break;
					ll tim_cost = abs(x[pos+1]-x[pos]);
					if (r-tim_cost<0) break;
					else{
						if (a[pos]<=b) {
							b+=a[pos];
							a[pos] = 0;
						}
						else {
							dir ^= 1;
						}
					}
					r-=tim_cost;
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
