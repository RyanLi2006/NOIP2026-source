#include<bits/stdc++.h>
using namespace std;
const int N = 5e5 + 5;
int c,t;
int gjl[N],zb[N],vis[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		memset(gjl,0,sizeof gjl);
		memset(zb,0,sizeof zb);
		int n,q;
		cin>>n>>q;
		for(int i = 1;i <= n;i++){
			cin>>gjl[i];
		}
		for(int i = 1;i <= n;i++){
			cin>>zb[i];
		}
		for(int i = 1;i <= q;i++){
			memset(vis,0,sizeof vis);
			int b,y,r;//b = gongjili,y = zuobiao;r = shijian
			cin>>b>>y>>r;
			int xb;
			if(y < zb[1]){
				xb = 1;
			}
			else{
				xb = lower_bound(zb + 1,zb + n + 1,y) - zb;
			}
			if(xb > n){
				cout<<b<<" ";
				continue;
			}
			int zy = 1;
			while(r >= abs(zb[xb] - y)){
				r = r - abs(zb[xb] - y); 
				if(xb < 1||xb > n) break;
				y = zb[xb];
				if(gjl[xb] <= b){
					b += gjl[xb];
					vis[xb] = 1;
				}
				else{
					zy = -1;
				}
				xb += zy;
			}
			cout<<b<<" ";
		}
		cout<<'\n';
	}
	return 0;
} 
