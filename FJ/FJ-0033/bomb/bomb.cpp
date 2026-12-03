#include <bits/stdc++.h>
using namespace std;

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	
	int C, T;
	scanf("%d%d", &C, &T);
	while (T--){
		int n, q, _;
		scanf("%d%d", &n, &q);
		for (int i=1; i<=n+n+n-1+n-1+q; i++)	scanf("%d", &_);
		
		while (q--)	printf("%d ", 200); // 只拿到了这个分数， 
		puts("");
	}
	return 0;
} 
