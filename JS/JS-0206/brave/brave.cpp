#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pil pair<int,ll>
#define pli pair<ll,int>
#define fi first
#define se second
using namespace std;
const ll inf = 0x3f3f3f3f3f3f3f3f;
const int N = 5e5 + 10;
ll a[N],x[N],sum[N],dp[N];
ll calc(int l,int r){return sum[r] - sum[l - 1];}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	int c,T;
	cin >> c >> T;
	while(T --){
		int n,q;
		cin >> n >> q;
		for(int i = 1 ; i <= n ; i ++)
			cin >> a[i],sum[i] = sum[i - 1] + a[i];
		for(int i = 1 ; i <= n ; i ++)
			cin >> x[i];
		sum[n + 1] = sum[n + 2] = sum[n];
		if(c == 3 || c == 12){
			while(q --){
				ll b,y,rr;
				cin >> b >> y >> rr;
				if(y > x[n]){
					cout << b << " ";
					continue;
				}
				int k = upper_bound(x + 1,x + 1 + n,y) - x;
				rr -= (x[k] - y);
				int l = k - 1,r = k,dir = 1,flg = 1;
				ll t = 0;
				while(l >= 0 && r <= n + 1){
					if(t > rr)
						break;
					if(dir == 1){
						if(a[r] > b + calc(l + 1,r - 1) && a[l] > b + calc(l + 1,r - 1)){
							flg = 0;
							break;
						}
						if(a[r] <= b + calc(l + 1,r - 1)){
							r ++;
							t += x[r] - x[r - 1];
						}
						else{
							dir = 0;
							t += x[r] - x[l];
						}
					}
					else{
						if(a[r] > b + calc(l + 1,r - 1) && a[l] > b + calc(l + 1,r - 1)){
							flg = 0;
							break;
						}
						if(a[l] <= b + calc(l + 1,r - 1)){
							l --;
							t += (x[l + 1] - x[l]);
						}
						else{
							dir = 1;
							t += (x[r] - x[l]);
						}
					}
					if(t == rr){
						if(dir == 0 && a[l] <= b + calc(l + 1,r - 1) && l >= 0)
							l --;
						if(dir == 1 && a[r] <= b + calc(l + 1,r - 1) && r <= n)
							r ++;
						break;
					}
					if(t > rr){
						flg = 0;
						break;
					}
					if(b + calc(l + 1,r - 1) >= 30)
						break;
				}
				if(flg){
					if(dir == 1)
						r = lower_bound(x + 1,x + 1 + n,x[r] + rr - t) - x - 1;
					else
						l = lower_bound(x + 1,x + 1 + n,x[l] - rr + t) - x - 1;
				}
				if(dir == 1 && flg)
					cout << b + calc(l + 1,r) << " ";
				else if(dir == 0 && flg)
					cout << b + calc(1,r - 1) << " ";
				else
					cout << b + calc(l + 1,r - 1) << " ";
			}
		}
		if(c == 1 || c == 2 || (c >= 4 && c <= 6)){
			while(q --){
				ll b,y,rr;
				cin >> b >> y >> rr;
				if(y > x[n]){
					cout << b << " ";
					continue;
				}
				int k = upper_bound(x + 1,x + 1 + n,y) - x;
				rr -= (x[k] - y);
				int l = k - 1,r = k,dir = 1,t = 0;
				while(l >= 0 && r <= n + 1){
					if(t > rr)
						break;
					if(dir == 1){
						if(a[r] > b + calc(l + 1,r - 1) && a[l] > b + calc(l + 1,r - 1))
							break;
						if(a[r] <= b + calc(l + 1,r - 1)){
							r ++;
							t += x[r] - x[r - 1];
						}
						else{
							dir = 0;
							t += x[r] - x[l];
						}
					}
					else{
						if(a[r] > b + calc(l + 1,r - 1) && a[l] > b + calc(l + 1,r - 1))
							break;
						if(a[l] <= b + calc(l + 1,r - 1)){
							l --;
							t += (x[l + 1] - x[l]);
						}
						else{
							dir = 1;
							t += (x[r] - x[l]);
						}
					}
					if(t == rr){
						if(dir == 0 && a[l] <= b + calc(l + 1,r - 1) && l >= 0)
							l --;
						if(dir == 1 && a[r] <= b + calc(l + 1,r - 1) && r <= n)
							r ++;
						break;
					}
					if(t > rr)
						break;
				}
				cout << b + calc(l + 1,r - 1) << " ";
			}
		if(15 <= c && c <= 17){
			ll sum = 0;
			for(int i = 1 ; i <= n ; i ++){
				if(dp[i - 1] + calc(1,i - 1) >= a[i])
					dp[i] = dp[i - 1];
				else
					dp[i] = dp[i - 1] + (a[i] - (dp[i - 1] + calc(1,i - 1)));
			}
			while(q --){
				ll b,y,rr;
				cin >> b >> y >> rr;
				rr -= (x[1] - y);
				if(y > x[n]){
					cout << b << " ";
					continue;
				}
				if(rr <= 0){
					cout << b << " ";
					continue;
				} 
				int k1 = lower_bound(x + 1,x + 1 + n,x[1] + rr) - x;
				int k2 = upper_bound(dp + 1,dp + 1 + n,b) - dp - 1;
				cout << calc(0,min(k1,k2)) + b << " ";
			}
		}
		cout << '\n';
	}
	return 0;
}
//9:10 kai ti , si hu shi mo ni you hua , gan jue you dian bu an tao lu chu ti a
//ying gai bu hui shi shen mi da shu ju jie gou ti ba
//9:30 xiang wan chu le B de te shu xing zhi le , zheng jie zan shi mei you si lu , xian kan T3 bu fen fen
//10:00 hui lai ji xu zuo T2 le
//zhu yi dao te shu xing zhi B ying gai shi bao zheng sou suo zui duo zuo 30 ci , si hu mei shen me yong dui zheng jie
//10:05 tong guo te shu xing zhi D , you n^2 zuo fa le , dan shi gan jue zheng jie hai shi xuan xue
//12:30 xiang tai jiu le , mei zhu yi shi jian , you dian si le
// shi xian le bu fen fen , dan shi T3T4 hai mei xie