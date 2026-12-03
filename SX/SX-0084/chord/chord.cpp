#include <bits/stdc++.h>
using namespace std;
using lint = long long;
template <typename T>
inline void fastread(T& x){
	x = 0;
	char ch = getchar();
	while(!isdigit(ch)) ch = getchar();
	while(isdigit(ch)) x = (x << 3) + (x << 1) + (ch ^ 48), ch = getchar();
}
template <typename T>
inline void fastprint(T x){
	if(x > 9) fastprint(x / 10);
	putchar(x % 10 + 48);
}
int c = 0, t = 0;
lint a = 0, b = 0;
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	fastread(c), fastread(t);
	while(t--){
		fastread(a), fastread(b);
		if(a > b) swap(a, b);
		lint diff = b - a;
		if(diff < a) fastprint(((b / diff) + 1) * diff);
		else{
			vector<lint> ans;
			for(lint i = 1; i * i <= diff; ++i)
				if(diff % i == 0) ans.push_back(i), ans.push_back(diff / i);
			sort(ans.begin(), ans.end());
			lint low = 0;
			while(ans[low] < a) ++low;
			fastprint(((diff / ans[low]) + 1) * ans[low]);
		}
		putchar('\n');
	}
	return 0;
}
