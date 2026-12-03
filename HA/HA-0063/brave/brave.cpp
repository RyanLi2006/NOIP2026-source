#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N = 5e5+10;

ll c,t,n,q;
ll b,y,r;
ll x[N];
ll a[N];
ll lnext,rnext;

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		while(q--){
			cin>>b>>y>>r;
			rnext=lower_bound(x+1,x+1+n,y)-x;
			lnext=rnext-1;
			while(r>0){
				while(rnext<=n&&r>0){
					if(r>=(x[rnext]-y)){
						r-=(x[rnext]-y);
						y=x[rnext];
					}
					else{
						r=-1;
						break;
					}
					if(b>=a[rnext]){
						b+=a[rnext];
						rnext++;
					}
					else break;
				}
				if(rnext>n)break;
				while(lnext>=0&&r>0){
					if(r>=y-x[lnext]){
						r-=(y-x[lnext]);
						y=x[lnext];
					}
					else{
						r=-1;
						break;
					}
					if(b>=a[lnext]){
						b+=a[lnext];
						lnext--;
					}
					else break;
				}
				if(lnext<=0)break;
				if(b<a[lnext]&&b<a[rnext])break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}

