#include<bits/stdc++.h>
using namespace std;
int c,t;
int n,p,a[1000],ans;
const int P = 1e9 + 7;
bool book[10000000];
int main()
{
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >> c >> t;
	while(t--){
		cin >> n >> p;
		for(int i = 1;i <= n;i++) cin >> a[i];
		for(int l = 1;l <= n;l++)
			for(int r = l + 1;r <= n;r++){
				int b[100];
				for(int i = 1;i <= n;i++) b[i] = a[i];
				for(int j = l;j <= r;j++){
					b[j] = j;
				}
				int s = 0;
				for(int i = 1;i <= n;i++) s = s * 10 + b[i];
				book[s] = 1;
			}
		for(int i = 1;i <= 9999;i++)
			if(book[i] == 1){
				int k = i,s=0;
				while(k){
					s += k % 10;
					k /= 10;
				}
				int calc = 1;
				for(int i = 1;i <= s;i++) calc = calc * p % P;
				ans += calc;
				ans %= P;
			}
		cout << ans << '\n';
		ans = 0;
	}
	return 0;
}