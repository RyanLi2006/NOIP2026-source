#include<bits/stdc++.h>
using namespace std;
const int N = 5050;

int c, t;
int a[N];

int main(){
//	freopen("bird.in", "r", stdin);
//	freopen("bird.out", "w", stdout);

	scanf("%d%d", &c, &t);
	
	while(t--){
		int n, p;
		scanf("%d%d", &n, &p);
		for(int i = 1; i <= n; ++i)
			scanf("%d", a + i);
		printf("%d\n", n);
	}
	return 0;
}

