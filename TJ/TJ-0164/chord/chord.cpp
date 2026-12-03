#include<bits/stdc++.h>
#define int long long
#define gcd(a,b) __gcd(a,b)
#define lcm(a,b) a*b/gcd(a,b)
using namespace std;
int c,t,a,b;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> a >> b;
		if(a<b){
			swap(a,b);
		}
		if(lcm(a,b) == a){
			cout << a << '\n';
			continue;
		}
		int gap = a-b;
		if(b<=a-b){
			int x = -1;
			for(int i = 1;i<=sqrt(gap);++i){
				if(gap%i == 0){
					if(i>b){
						x = i-b;
						break;
					}else if(gap/i>b){
						x = gap/i-b;
					}
				}
			}
			if(x == -1){
				x = gap-b;
			}
			a+=x;
			b+=x;
			cout << lcm(a,b) << '\n';
		}else{
			int r = a%gap;
			if(r!=0){
				a+=gap-r;
				b+=gap-r;
			}
			int k1 = a/gap,k2 = b/gap;
			int newgap = k1-k2;
			r = k2%newgap;
			if(r == 0){
				cout << lcm(a,b) << '\n';
			}else{
				k1+=r-newgap,k2+=r-newgap;
				cout << lcm(k1,k2)*gap << '\n';
			}
		}
	}
	return 0;
}
