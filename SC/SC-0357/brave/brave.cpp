#include<bits/stdc++.h>
#define ll long long
using namespace std;

const int N = 6e5 + 50;

int mw[N],zb[N];

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	int c,t;
	cin>>c>>t;
	while(t--){
		
		int n,q;
		cin>>n>>q;
		
		for(int i = 1;i <= n;++i)cin>>mw[i];
		for(int i = 1;i <= n;++i)cin>>zb[i];
		
		ll b,y,r;
		for(int i = 1;i <= q;++i){
			cin>>b>>y>>r;
			int nl = -1,nr = -1;
			
			if(zb[n] <= y)nl = n;
			else if(zb[1] >= y)nr = 1;
			else{
				nr = lower_bound(zb + 1,zb + n + 1,y) - zb;
				nl = nr - 1;
			}
			ll len = 0;
			bool fx = 1;
			while(len <= r){
				if(nr != -1 && nl != -1){
					if(mw[nr] > b && mw[nl] > b){
						len = r + 1;break;
					}
				}
				if(fx){
					if(nr == -1){
						len = r + 1;break;
					}
					for(;;++nr){
						if(nr > n){
							len = r + 1;break;
						}
						if(len + (zb[nr] - y) > r){
							len = r + 1;break;
						}
						len += (zb[nr] - y);
						y = zb[nr];
						if(mw[nr] <= b)b += mw[nr];
						else{
							fx = 0;break;
						}
					}
				}else{
					if(nl == -1){
						len = r + 1;break;
					}
					for(;;--nl){
						if(nl < 1){
							len = r + 1;break;
						}
						if(len + (y - zb[nl]) > r){
							len = r + 1;break;
						}
						len += (y - zb[nl]);
						y = zb[nl];
						if(mw[nl] <= b)b += mw[nl];
						else{
							fx = 1;break;
						}
					}
				}
			}
			cout<<b<<" ";
		}
		cout<<"\n";
		
	}
	
	return 0;
}
