#include<bits/stdc++.h>
using namespace std;

int c, t, n, q, a[500005], x[500005], y, dir, l[500005];
long long b, r;

void A(){
	int i;
	if(y < x[1]) i == 1;
	else for(i = 2; i <= n; i++){
		if(y > x[i - 1] && y < x[i]){
			break;
		}
	}
	while(r - (abs(y - x[i])) > 0){
		if(i <= 0 || i > n) break;
		r -= (abs(y - x[i]));
		y = x[i];
		if(l[i]){
			i += dir;
		}else if(a[i] <= b){
			b += a[i];
			l[i] = 1;
			i += dir;
		}else{
			dir *= -1;
			i += dir;
		}
	}
	cout << b << " ";
}

void B(){
	
}

void C(){
	
}

void D(){
	
}

void rq(){
	dir = 1;
	memset(l, 0, sizeof(l));
	if(y > x[n]) cout << b;
	else if(c == 1 || c == 2 || c == 4 || c == 5 || c == 6){
		A();
	}else{
		A();
	}
}

void d(){
	memset(a, 0, sizeof(a));
	memset(x, 0, sizeof(x));
	cin >> n >> q;
	for(int i = 1; i <= n; i++){
		cin >> a[i];
	}
	for(int i = 1; i <= n; i++){
		cin >> x[i];
	}
	for(int i = 1; i <= q; i++){
		cin >> b >> y >> r;
		rq();
	}
	cout << "\n";
}

int main(){
	freopen("brave.in", "r", stdin);
	freopen("brave.out", "w", stdout);
	cin >> c >> t;
	for(int i = 1; i <= t; i++){
		d();
	}
}
