#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int, int> II;
typedef pair<ll, int> LI;
const int maxn = 5009, mod = 1e9 + 7;
int c, t;
int n, p, a[maxn];
int once(){
    scanf("%d %d", &n, &p);
    for(int i = 1; i <= n; i++){
        scanf("%d", &a[i]);
    }
    return 1;
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    scanf("%d %d", &c, &t);
    while(t--){
        printf("%d\n", once());
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
