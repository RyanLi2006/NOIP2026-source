#include<bits/stdc++.h>

#ifdef __unix__
#define gc getchar_unlocked
#else
#define gc _getchar_nolock
#endif
//-O2 -std=c++14 -static
using namespace std;

template <typename type>
inline void read(type &x){
	
	x = 0;register int f = 0, c = gc();
	while(!isdigit(c))f = c == '-', c = gc();
	while(isdigit(c))x = (x << 1) + (x << 3) + (c ^ 48), c = gc();
	if(f)x = -x;
}

constexpr unsigned int MAXN = 325;

int t, n, q, tt;

signed main(){ios::sync_with_stdio(0), cout.tie(0);
	
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	//'//freopen' should be 'freopen'
	//so hard to me
	read(t);
	while(t--){
		
		int ans = 0;
		read(n),read(q);
		for(int i = 1; i <= n; i++){
			
			read(tt);
			ans += tt * (i % 2) * 2;
			read(tt);
		}
		for(int i = 1; i < n; i++){
			
			read(tt);
			read(tt);
		}
		for(int i = 1; i <= q; i++){
			
			read(tt);
			read(tt);
			cout << ans << '\n';
		}
	}
	
	return 0;
}
