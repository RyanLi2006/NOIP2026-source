#include<bits/stdc++.h>
using namespace std;
using ll=long long;
const int N=(int)5e5+5;
void fastIO() {
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
}
void fileIO() {
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
}
int n,q;
ll a[N],x[N],b[N],y[N],g[N];
namespace Brute{
	void solve(){
		for(int i=1;i<=q;i++){
			int lose=0;
			int pos=lower_bound(x+1,x+1+n,y[i])-x;
			int l=pos-1,r=pos;
			g[i]-=(x[pos]-y[i]);
			bool flag=true;//direction
			while(g[i]>0){
				if(b[i]>=a[pos]){
					lose=0;
					b[i]+=a[pos];
					if(flag){
						pos++;
						if(pos>n){
							break;
						}
						g[i]-=(x[pos]-x[pos-1]);
						r=pos;
					}else{
						pos--;
						if(pos<1){
							break;
						}
						g[i]-=(x[pos+1]-x[pos]);
						l=pos;
					}
				}else{
					flag=!flag;
					lose++;
					if(lose>=2){
						break;
					}
					if(flag){
						if(r>n){
							break;
						}
						g[i]-=(x[r]-x[pos]);
						pos=r;
					}else{
						if(l<1){
							break;
						}
						g[i]-=(x[pos]-x[l]);
						pos=l;
					}
				}
			}
			if(g[i]==0&&pos<=n&&pos>=1){
				if(b[i]>=a[pos]){
					b[i]+=a[pos];
				}
			}
			cout<<b[i]<<" ";
		}
		cout<<"\n";
	}
}
void solve() {
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		cin>>x[i];
	}
	for(int i=1;i<=q;i++){
		cin>>b[i]>>y[i]>>g[i];
	}
	Brute::solve();
}
int main() {
	fastIO();
	fileIO();
	int c,t;
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
}