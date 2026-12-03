#include <iostream>
#include <cstdio>
#include <algorithm>
using namespace std;
#define ll long long
const int N = 5e5 + 5;
inline ll read(){
	ll x = 0, f = 1;
	char ch = getchar();
	while(!isdigit(ch)){
		if(ch == '-')
			f = -1;
		ch = getchar();
	}
	while(isdigit(ch)){
		x = (x << 1) + (x << 3) + ch - '0';
		ch = getchar(); 
	}
	return x * f;
}
ll a[N],x[N],n,q,vis[N];//vis标记是否被打败 
int c,T;
ll getpos(ll d){
	ll l = 0 , r = n , pos = 0;
	while(l <= r){
		ll mid = (l + r) / 2;
//		cout << mid << " " << x[mid] << " " << d << "\n"; 
		if(x[mid] > d){
			r = mid -1 ;
			pos = mid;
		}
		else l = mid + 1;
//		cout << pos <<"\n";
	}
	return pos;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c = read() , T = read();
	while(T --){
		n = read() , q = read();
		for(int i = 1; i <= n; i ++)a[i] = read();
		for(int i = 1; i <= n; i ++)x[i] = read();
		for(int i = 1; i <= q; i ++){
			for(int j = 0 ; j <= n; j ++)
				vis[j] = 0;//重新标记哪个没走过 
			ll b = read() , y = read() , r = read() , to = 1 ;
			ll pos = getpos(y);
//			cout << pos << " \n";
			ll ok = 0;
			for(int k = 1; k <= r ; k ++){
				y += to;
				if(y < x[1] || y > x[n])break; 
				if(x[pos] == y){
					if(vis[pos] == 1)continue;
					if(b >= a[pos]){
						b += a[pos];
						vis[pos] = 1;
					}
					else to = -to;
					pos += to;
				}
//				cout <<"time:" <<k << "pos:" << y <<" " << (to==1?"-->\n":"<--\n") ;
			} 
			printf("%lld " , b);  
		}
		printf("\n");
	} 
	return 0;
} // 0 1  6 4 5 6 8 5 7 1 -5 -2 1 4 7 9 6 0 10 11 8 100 100 2 1 4 5 10000000
