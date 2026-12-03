#include<bits/stdc++.h>
#define ll long long
using namespace std;

int c,t;
int a[110];
int b[110];

ll getG(ll a, ll b){
	ll minn = min(a,b);
	ll maxn = 0;
	if(a == minn){
		maxn = b;
	}else{
		maxn = a;
	}
	int beishu = 1;
	while((maxn*beishu) % minn != 0){
		beishu += 1;
	}
	return maxn*beishu;
}

int main(){
	ios::sync_with_stdio(0);
	cin.tie(0); cout.tie(0);
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	
	cin >> c >> t;
	
	if(1 <= c && c <= 9){
		for(int i = 1; i <= t; i++){
			ll a,b;
			cin >> a >> b;
			ll minG = 0x3f3f3f3f3f3f3f3fLL;
			for(int x = 0; x <= abs(a-b); x++){
				minG = min(minG, getG(a+x, b+x));
			}
			cout << minG << '\n';
		}
	}else if(10 <= c && c <= 12){
		for(int i = 1; i <= t; i++){
			ll a,b;
			cin >> a >> b;
			cout << a * b << '\n';
		}
	}else if(13 <= c && c <= 15){
		for(int i = 1; i <= t; i++){
			ll a,b;
			cin >> a >> b;
			ll minG = 0x3f3f3f3f3f3f3f3fLL;
			for(int x = 0; x <= abs(a-b); x++){
				minG = min(minG, getG(a+x, b+x));
			}
			cout << minG << '\n';
		}
	}else if(16 <= c && c <= 18){
		for(int i = 1; i <= t; i++){
			ll a,b;
			cin >> a >> b;
			
			ll cha = abs(a-b);
			int x = cha - a%cha;
			if(x==cha) x = 0;
			cout << getG(a+x,b+x) << '\n';
		}
	}
	
	return 0;
}
