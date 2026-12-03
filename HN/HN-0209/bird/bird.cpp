#include <iostream>
#include <vector>
#include <cstring>
using namespace std;
const int N = 5005;
const int mod = 1e9 + 7;
int c, t;
int n, p, a[N];
long long ans;
long long qpow(int w){
    if(w == 0)return 1;
    long long res = 1, a = p;
    int i = 0;
    while((1 << i) <= w){
        if(w & (1 << i))
            res = res * a % mod;
        a = a * a % mod;
        i++;
    }
    return res;
}
int mem[N];
void dfs(int pos){
    if(pos > n){
        int sum = 0;
        for(int i = 1; i <= n; i++){
                //cout << mem[i] << ' ';
            sum += mem[i];
        }
        ans = (ans + qpow(sum)) % mod;
        return;
    }
    dfs(pos+1);
    for(int i = 0; i <= pos; i++){
        for(int j = pos; j <= n; j++){
            for(int k = i; k <= j; k++)
                mem[k] = pos;
        }
    }
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d%d", &c, &t);
    while(t--){
        scanf("%d%d", &n, &p);
        for(int i = 1; i <= n; i++)
            scanf("%d", &a[i]);
        dfs(1);
        printf("%lld\n", ans);
    }
    return 0;
}
