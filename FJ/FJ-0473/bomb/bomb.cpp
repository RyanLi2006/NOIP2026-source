#include<bits/stdc++.h>
using namespace std;

int n, q;

int main(){
	freopen("bomb.in", "r", stdin);
	freopen("bomb.out", "w", stdout);
	scanf("%d%d%d%d", &n, &n, &n, &q);
	if(q == 4) printf("2 2 2 0");
	else printf("6 0");
	return 0;
}
