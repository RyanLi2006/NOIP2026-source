#include<bits/stdc++.h>
using namespace std;
#define int long long
//const int MN;
int a,b,c,t;
int check(int x,int y){
	for(int i = 1;i <= x;i++){
		if(y * i % x == 0){
			return y * i;
		}
	}
}
int find(int x,int y){
	int l = x % y;
	if(l == 0){
		return y;
	}
	return find(y,l);
}
//int solve(int x){
//	for(int i = 1;i <= n;i++)
//}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout); 
	scanf("%lld%lld",&c,&t);
	while(t--){
		scanf("%lld%lld",&a,&b);
		if(a > b){
			swap(a,b);
		}
		if(b - a == 1){
			printf("%lld\n",(a * b));
			continue;
		}
		int s = a * b;
		for(int i = 0;i <= a * b - b;i++){
//			cout << a + i << " " << b + i << endl;
//			cout << check(a,b) << ' ' << find(a,b) << endl;
			if(find(a + i,b + i) != 1){
				s = min(s,check(a + i,b + i));
			}
//			cout << s << endl;
		}
		printf("%lld\n",s);
	}
	return 0;
}
