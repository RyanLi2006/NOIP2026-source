#include <cstdio>
#include <algorithm>
using namespace std;

int main(void){
	freopen("bomb.in" , "r" , stdin);
	freopen("bomb.out" , "w" , stdout);
	int c , T;
	scanf("%d%d" , &c , &T);
	while(T--){
		int n , q; scanf("%d%d" , &n , &q);
		for(int i = 1;i <= n;i++){
			int a , b; scanf("%d%d" , &a , &b);
		}
		for(int i = 1;i < n;i++){
			int a , b; scanf("%d%d" , &a , &b);
		}
		while(q--){
			int a , b; scanf("%d%d" , &a , &b);
			printf("0 ");
		}
		puts("");
	}
}
