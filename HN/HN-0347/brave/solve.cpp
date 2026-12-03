#include <bits/extc++.h>

using namespace std;
typedef long long ll;

const int N = 5e5 + 5, L = 19;

int c, T = 1000, n = 30, q = 30, a[N];

signed main(){
	// ios::sync_with_stdio(false), cin.tie(0), cout.tie(0);
  int ct = 0;
  while(1){
    cout << ++ct << '\n';
    system("./data"), system("./brave"), system("./brave2");
    if(system("diff brave.out brave2.out -Z -q"))break;
  }
	return 0;
}