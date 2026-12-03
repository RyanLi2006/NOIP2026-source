#include <bits/stdc++.h>
using namespace std;
int c11111, t;
long long n, p, a[50005], c[10], ans, b[50005], l[20] = {};
long long fast(long long a, long long b){
    long long cnt = 1;
    while(b > 0){
        if(b % 2 == 1) cnt = (cnt * a) % 1000000007;
        a = a * a;
        a %= 1000000007;
        b /= 2;
    }
    return cnt;
}
void dfs(int step){
    //cout << step << endl;
    if(step == n + 1){
        for(int i = 1;i <= n;i++) b[i] = a[i];
        bool op = false;
        long long cnt1 = 0;
        for(int i = 1;i <= n;i++){
            cnt1 += c[i];
            if(c[i] == 0 && b[i] != 0){
                op = true;
                break;
            }
            if(c[i] == b[i]) continue;
            else{
                if(c[i] >= i){
                    for(int j = i;j <= c[i];j++) b[j] = c[i];
                }
                else{
                    for(int j = c[i];j <= i;j++){
                        if(c[j] == 0){
                            op = true;
                            break;
                        }
                        for(int k = j + 1;k <= i;k++){
                            if(c[k] <= j && c[j] >= k){
                                op = true;
                                break;
                            }
                        }
                        if(op == true) break;
                    }
                    if(op == true) break;
                }
            }
        }
        if(op == false){
            ans += fast(p, cnt1);
            ans %= 1000000007;
        }
        return;
    }
    for(int i = 0;i <= n;i++){
        c[step] = i;
        dfs(step+1);
    }
}
int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d %d", &c11111, &t);
    while(t--){
        scanf("%lld %lld", &n, &p);
        for(int i = 1;i <= n;i++) scanf("%lld", &a[i]);
        if(n <= 6){
            ans = 0;
            dfs(1);
            //cout << "done " << endl;
            printf("%lld", ans);
        }
    }
    return 0;
}
