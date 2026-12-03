#include<bits/stdc++.h>
typedef long long ll;
using namespace std;
const int maxm=1e9+100,maxn=5e5+100;
ll c,t,n,q,a[maxn],x[maxn],b,y,r,zbr,zbl;
int tow;
void solve(){
	cin >> n >> q;
	for(int i=1;i<=n;i++){
		cin >> a[i];
	}
	for(int i=1;i<=n;i++){
		cin >> x[i];
	}
	for(int i=1;i<=q;i++){
		cin >> b >> y >> r;
		zbr=upper_bound(x+1,x+1+n,y)-x;
		zbl=zbr-1;
		tow=1;
		while(r>0){
			if(tow){
				if(zbr==n+1){
					break;
				}
				if(x[zbr]-y<=r){
					r-=x[zbr]-y;
					y=x[zbr];
					if(a[zbr]>b){
						tow=0;
					}else{
						b+=a[zbr];
						zbr++;
					}
				}else{
					break;
				}
			}else{
				if(zbl==0){
					break;
				}
				if(y-x[zbl]<=r){
					r-=y-x[zbl];
					y=x[zbl];
					if(a[zbl]>b){
						tow=1;
					}else{
						b+=a[zbl];
						zbl--;
					}
				}else{
					break;
				}
			}
			
			if(a[zbl]>b&&a[zbr]>b){
				break;
			}
			
		}
		cout << b << " ";
	}
	cout << "\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin >> c >> t;
	while(t--){
		solve();
	}
	return 0;
}
