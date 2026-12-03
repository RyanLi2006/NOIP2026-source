#include<bits/stdc++.h>
using namespace std;
#define LL long long
#define fi first
#define se second
#define File(s) freopen(s".in","r",stdin); freopen(s".out","w",stdout);
#define IOS ios::sync_with_stdio(false); cin.tie(0),cout.tie(0)
int a[10];
int main(){
	IOS;
	File("code");
	a[1] = 1; a[2] = 2; a[3] = 4;
	int x = lower_bound(a+1,a+1+3,3) - a;
	cout << x << "\n";
	return 0;
}