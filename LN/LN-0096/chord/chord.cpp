#include <bits/stdc++.h>
using namespace std;
long long a,b;
bool check(int mid){
    if((max(a,b) + mid) % (min(a,b) + mid) ==0){
        return 1;
    }
    else{
        return 0;
    }
}
long long gcd(long long x, long long y){
    if(y==0) return x;
    return gcd(y, x%y);
}
long long f(long long x, long long y){
    return x/gcd(x,y)*y;
}
int c,t;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &a, &b);
        if(a < b)swap(a,b);
        if(a % b==0){
            printf("%lld\n", a);
            continue;
        }
        if(a - b == 1){
            printf("%lld\n", a*b);
            continue;
        }
        bool flag=0;
        for(long long i = 0; i <= a - b; i++){
            if(check(i)){
                printf("%lld\n",min(a + i, f(a,b)));
                flag = 1;
                break;
            }
        }
        if(flag) continue;
        printf("%lld", f(a,b));
        //cout << max(a,b) + l << '\n';
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
