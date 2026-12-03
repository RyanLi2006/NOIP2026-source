#include<bits/stdc++.h>
using namespace std;
int c, T;
long long x, y;
long long gcd(long long a, long long b){
    if  (b % a == 0)    return b;
    long long tx = 1;
    for (long long i = 2; i <= sqrt(a); i ++){
        while(a % (tx * i) == 0 && b % (tx * i) == 0){
            tx *= i;
        }
    }
    return a * b / tx;
}
int main(){
	freopen("chord.in", "r", stdin);
	freopen("chord.out", "w", stdout);
	scanf("%d%d", &c, &T);
	while(T --){
        scanf("%lld%lld", &x, &y);
        if  (x > y) swap(x, y);
        if  (y - x <= 1){
            printf("%lld\n", gcd(x, y));
        }else{
            if  ((y - x) >= x){
                for (long long k = 0; k <= (y - x - x); k ++){
                    if  ((y - x) % (x + k) == 0){
                        printf("%lld\n", gcd(x + k, y + k));
                        break;
                    }
                }
            }else{
                for (long long k = x / (y - x); k * (y - x) <= y * y; k ++){
                    if  (k * (y - x) - x == k * (y - x) - y){
                        printf("%lld\n", gcd(x + k, y + k));
                        break;
                    }
                }
            }
        }
    }
	return 0;
}
//作干净的奥赛
/*
请CCF将代码公开时将本CPP文件45行及以下删去
本人所在考场28号有疑似抄袭27号的明显举动，望留意
*/
