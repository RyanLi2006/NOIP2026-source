#include<bits/stdc++.h>
#define int long long
#define MAX_PRI 400010
using namespace std;

int c,t;
int a,b;
int gcd(int x,int y) {
	if(y == 0) return x;
	return gcd(y, x % y);
}
vector<int> pri;
bool not_pri[MAX_PRI];
void init() {
	memset(not_pri,0,sizeof(not_pri));
	not_pri[0] = not_pri[1] = true;
	for(int i=2;i<=40000;i++) {
		if(not_pri[i] == 0) pri.push_back(i);
		for(auto j:pri) {
			if(i * j > 40000) break;
			not_pri[i * j] = true;
			if(i % j == 0) break;
		}
	}
}
signed main() {
	//freopen("chord.in","r",stdin);
	//freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	cin>>c>>t;
	init();
	while(t--) {
		cin>>a>>b;
		if(a > b) swap(a,b);
		if(a > (b-a)) cout<<a / gcd(a,b) * b <<endl;
		else {
			int tmp = b - a;
			for(auto pri_i:pri) {
				if(pri_i > sqrt(tmp)) break;
				while(tmp % pri_i == 0 && tmp / pri_i > a) tmp /= pri_i;
			}
			if(tmp % a == 0) tmp = a;	
			cout<<b + (tmp - a) <<endl;
		}
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
/*
freopen()
freopen()
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
ElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElberethElbereth
*/
