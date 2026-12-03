#include<bits/stdc++.h>
using namespace std;

typedef __int128 i128;
typedef long long ll;

i128 gcd(i128 a, i128 b){
	if(b == 0)return a;
	return gcd(b, a%b);
}

i128 lcm(i128 a, i128 b){
	return a*b/gcd(a,b);
}

void write(i128 x){
	if(x < 0){
		putchar('-');
		x = -x;
	}
	if(x > 9){
		write(x/10);
	}
	putchar(x%10 + '0');
}


int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	
	int c, t;
	cin >> c >> t;
	while(t--){
		ll a, b;
		cin >> a >> b;
		i128 g = lcm(a, b);
		if(g == a){
			write(a);
			putchar('\n');
		}else if(g == b){
			write(b);
			putchar('\n');
		}else{
			i128 maxx, minn;
			if(a > b){
				maxx = a;
				minn = b;
			}else{
				minn = a;
				maxx = b;
			}
			i128 d1 = maxx - minn;
			i128 d2 = d1;
			if(d1 / 2 == (d1+1) / 2){
				d1 = d1 / 2;
			}
			if(d2 == 1){
				write(g);
				putchar('\n');
			}
			else{
				i128 base1 = 2;
				i128 base2 = 2;
				while(d1*base1 < maxx){
					base1++;
				}
				while(d2*base2 < maxx){
					base2++;
				}
				
				i128 nowmx1 = d1*base1;
				i128 nowmn1 = minn + (d1*base1 - maxx);
				i128 nowmx2 = d2*base2;
				i128 nowmn2 = minn + (d2*base2 - maxx);
				write(min(lcm(nowmx1, nowmn1), lcm(nowmx2, nowmn2)));
				putchar('\n');
			}
		}
	}
	
	
	return 0;
}
