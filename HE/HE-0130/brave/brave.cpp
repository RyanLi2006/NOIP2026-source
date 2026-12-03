#include <bits/stdc++.h>
using namespace std;
const int N = 500005;
int a[N],x[N],lx[N],rx[N];
long long c,t;
bool vis[N];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin >> c >> t;

	int n,q,rm,lm;
	while(t--){
		cin >> n >> q;
		memset(vis,0,sizeof(vis));
		for (int i=1;i<=n;i++){
			cin >> a[i];
		}
		
		for (int i=1;i<=n;i++){
			cin >> x[i];
		}
		
		for(int i = 1;i<=q;i++){
			long long b,r,y;
			cin >> b >> y >> r;
			
			for (int i=1;i<=n;i++){
				vis[i] = 1;
			}
			rm = x[n];
			lm = x[1];
			
			for (int i=1;i<=n;i++){
				lx[i] = i-1;
				rx[i] = i+1;
			}
			lx[1] = -1;
			rx[n] = -1;
			
			bool fll = 1;
			int nt = -1;
			for(int j=1;j<=n;j++){
				if(x[j] > y && vis[j]){
					nt = j;
					break;
				}
			}
			
			while(r > 0){
				if(nt == -1){
					break;
				}
				if(fll){
					r -= (x[nt] - y);
				}
				else{
					r -= (y - x[nt]);
				}
				
				if(r < 0){
					break;
				}
				
				y = x[nt];
				
				if(b < a[nt])
				{
					fll = !fll;
				}
				else{
					b += a[nt];
					vis[nt] = 0;
					if(nt != rm)lx[rx[nt]] = lx[nt];
					if(nt != lm)rx[lx[nt]] = rx[nt];
					if(nt == lm)lm = rx[nt];
					if(nt == rm)rm = lx[nt];
				}
				
				if(fll){
					nt = rx[nt];
				}
				else{
					nt = lx[nt];
				}
				
			}
			cout << b << " ";
		}
		cout << endl;
	}
	return 0;
} 
