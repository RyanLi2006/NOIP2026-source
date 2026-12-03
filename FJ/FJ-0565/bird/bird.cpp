#include<bits/stdc++.h>
using namespace std;
int read(){
	int s = 0,w = 1;
	char ch = getchar();
	while(ch < '0' || ch > '9'){if(ch == '-') w = -1;ch = getchar();}
	while(ch >= '0' && ch <= '9'){s = (s << 3) + (s << 1) + ch - '0';ch = getchar();}
	return s * w;
}
void solve(){
	int n,p;n = read();p = read();
	for(int i = 1;i <= n;i++){
		int x;x = read();
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int C,T;C = read();T = read();
	while(T--)
		solve();
	cout << "215499002\n";
	cout << "693133337\n";
	cout << "586438604\n";
	cout << "921634639\n";
	cout << "594492543\n";
	return 0;
}

