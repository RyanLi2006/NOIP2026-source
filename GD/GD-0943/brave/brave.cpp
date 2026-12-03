#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=5e5+100;
struct node{
	ll gjl,zb;
	bool isdead=0;
}a[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout); 
	ios::sync_with_stdio(0);
	cin.tie(nullptr);
	int c,t;
	cin>>c>>t;
	while(t--){
		ll n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++) cin>>a[i].gjl;
		for(int i=1;i<=n;i++) cin>>a[i].zb;
		while(q--){
			for(int i=1;i<=n;i++) a[i].isdead=0;
			ll b,y,r,fx=1;
			bool isfail=0;
			cin>>b>>y>>r;
			for(int i=1;1<=i&&i<=n&&r;i+=fx){
				if(fx==1&&a[i].zb<y) continue;
				if(fx==-1&&a[i].zb>y) continue;
				if(a[i].isdead) continue;
				if(llabs(a[i].zb-y)>r) break;
				r-=llabs(a[i].zb-y);
				y=a[i].zb;
				if(b>=a[i].gjl){
					b+=a[i].gjl;
					a[i].isdead=1;
					isfail=0;
				}else{
					if(isfail) break;
					isfail=1;
					fx=-fx;
				}
			}
			cout<<b;
			if(q!=0) cout<<' ';
		}
		cout<<"\n";
	}
	
	return 0;
}
