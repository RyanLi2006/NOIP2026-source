#include<bits/stdc++.h>
bool Mst;
#define ll long long
using namespace std;
ll LCM(ll x, ll y){
	return x / __gcd(x, y) * y;
}

bool Med;
int main(){
	ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	cerr << "Memory is " << abs(&Med - &Mst) / 1024.0 / 1024 << "MB.\n";
	
	
	return 0;
} 
