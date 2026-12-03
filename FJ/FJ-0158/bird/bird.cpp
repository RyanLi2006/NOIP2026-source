#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5003;
const int mod = 1000000007;
int c,t,n,p;
int a[N];
int b[N];
int nt[N];
bool vis[1000006];
int m(int x,int y){
	if(y == 0)return 1;
	if(y == 1)return x;
	if(y == 2)return x * x;
	int temp = m(x,y/2) % mod;
	if(y % 2 == 1){
		return (temp * temp % mod) * x % mod;
	}else{
		return temp * temp % mod;
	}
}
signed main(){
	freopen("bird1.in","r",stdin);
	
	cin>>c>>t;
	while(t--){
		int ans = 0;
		cin>>n>>p;
		nt[0] = 1;
		for(int i = 1; i <= n; i++){
			cin>>a[i];
			nt[i] = nt[i-1] * 10 % mod;
			b[i] = a[i];
		}
		int id = 0;
		for(int i = 1; i <= n; i++){
			id *= (n + 1);
			id += (a[i]);
		}
		vis[id] = true;
		if(n == 3){
//			change
//			for(int i = 1; i <= n; i++){
//				vis[id - a[i] * nt[i-1] + i * nt[i-1]] = true;
//			}
			for(int i = 1; i <= 2; i++){
				for(int j = 1; j <= 2; j++){
					for(int k = 1; k <= 2; k++){
						vis[id + (i == 2) * (- a[1] + 1) + (j == 2) * (- a[2] * 10 + 20) + (k == 2) * (100 + 300)] = true;
					}
				}
			}
//			for(int i = 1; i <= n; i++){
//				for(int li = max((int)1,i - 1); li <= i && li + 1 <= n; li++){
//					vis[id - a[li] * nt[li - 1] + i * nt[li - 1] - a[li + 1] * nt[li] + i * nt[li]] = true;
////					if(li == 1){
////						vis[id - a[li] * nt[li - 1] + i * nt[li - 1] - a[li + 1] * nt[li] + i * nt[li] - a[3] * nt[2] + 3 * nt[2]] = true;
////						for(int j = 1; j <= n; j++){
////							
////						}
////					}else{
////						vis[id - a[li] * nt[li - 1] + i * nt[li - 1] - a[li + 1] * nt[li] + i * nt[li] - a[1] + 1] = true;
////					}
//					if(li == i){
//						vis[id - a[li] * nt[li - 1] + i * nt[li - 1] - a[li + 1] * nt[li] + (li + 1) * nt[li]] = true;
//					}else{
//						vis[id - a[li] * nt[li - 1] + (li) * nt[li - 1] - a[li + 1] * nt[li] + i * nt[li]] = true;
//					}
//				}
//			}
//			for(int i = 1; i <= n; i++){
//				vis[i * 111] = true;
//				for(int j = 1; j <= n; j++){
//					vis[i * 111 - i * nt[j-1] + j * nt[j-1]] = true;
//				}
//			}
//			for(int i = 0; i <= 400; i++){
//				if(vis[i]){
//					int b1,b2,b3;
//					b3 = i / 100;
//					b2 = i / 10 % 10;
//					b1 = i % 10;
//					ans += m(p,b1 + b2 + b3);
//				}
//			}
			cout<<ans<<endl;
		}else if(n == 1){
			if(a[1] == 1){
				cout<<p<<endl;
			}else{
				cout<<p + 1<<endl;
			}
		}else if(n == 2){
			vis[id] = false;
//			ans += m(p,a[1] + a[2] * 10);
			vis[a[1] + a[2] * 10] = true;
//			ans += m(p,1 + a[2]);
			vis[1 + a[2] * 10] = true;
//			ans += m(p,2 + a[1]);
			vis[a[1] + 20] = true;
//			ans += m(p,2);
			vis[11] = true;
//			ans += m(p,4);
			vis[22] = true;
			for(int i = 1; i <= 24; i++){
				if(vis[i] == true){
					ans += m(p,i % 10 + (i / 10));
				}
			}
			cout<<ans<<endl;
		}
		for(int i = 0; i <= 1024; i++){
			vis[i] = false;
		}
	}
	return 0;
}
