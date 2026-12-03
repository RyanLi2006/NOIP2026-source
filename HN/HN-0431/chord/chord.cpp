#include<bits/stdc++.h>
using namespace std;
int c, t, a, b, x;
vector<int> v;
long long ans;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%d%d", &c, &t);
    for(int i = 1; i <= t; i++){
        v.resize(0);
        v.push_back(1);
        ans = LONG_LONG_MAX;
        scanf("%d%d", &a, &b);
        if(a > b)swap(a, b);
        if(a == b){
            printf("%d\n", a);
            continue;
        }
        x = b - a;
        int cnt = 0;
        while(x % 2 == 0)x /= 2, cnt++;
        for(int k = (int)v.size() - 1; k >= 0; k--)for(int l = 1, p = 2; l <= cnt; l++, p *= 2)v.push_back(v[k] * p);
        for(int j = 3; j <= sqrt(x); j += 2){
            int cnt = 0;
            while(x % j == 0)x /= j, cnt++;
            for(int k = (int)v.size() - 1; k >= 0; k--)for(int l = 1, p = j; l <= cnt; l++, p *= j)v.push_back(v[k] * p);
        }
        /*("v: ");
        for(int j : v)printf("%d ", j);
        printf("\n");*/
        if(x != 1){
            for(int j : v){
                int k = (j - a % j) % j;
                ans = min(ans, (long long)(a + x) / j * (b + x));
                k = ((j * x) - a % (j * x)) % (j * x);
                ans = min(ans, (long long)(a + k) / (j * x) * (b + k));
            }
        }
        else{
            for(int j : v){
                int k = (j - a % j) % j;
                ans = min(ans, (long long)(a + k) / j * (b + k));
            }
        }
        printf("%lld\n", ans);
    }
    return 0;
}
