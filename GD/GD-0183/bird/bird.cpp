#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 6000, mod = 1e9 + 7;
int c, T, n, p, a[N], lst[N], vis[N];
int qpow(int a, int b){
    int rtv = 1;
    while(b){
        if(b & 1) rtv = rtv * a % mod;
        a = a * a % mod;
        b >>= 1;
    }
    return rtv;
}

void sol_D(){

}
void sol_small(){
    int ans = 0;
    memset(lst, 0, sizeof(lst));
    while(true){
        int pointer = n, sum = 0, flag = 0;
        while(lst[pointer] > n) lst[pointer] = 0, lst[pointer - 1]++, pointer--;
        if(lst[0] > 0) break;
        for(int i = 1; i <= n; i++){
            if(lst[i] == 0 && a[i] != 0) flag = 1;
            sum += lst[i];
        }
        int able = 1;
        for(int i = 1; i <= n; i++){
        	if(lst[i] != i && lst[lst[i]] == i){
        		if(lst[i] == a[i] && lst[lst[i]] == a[lst[i]]) able = 1;
        		else able = 0;	
			}
        	if(lst[i] != 0 && lst[lst[i]] == 0) able = 0;
		}
        for(int i = 2; i <= n - 1 && !flag; i++){
            if(lst[i] == i || lst[i] == 0) continue;
            int lmax = 0, rmax = 0, lmin = 1e4, rmin = 1e4;
            for(int j = 1; j < i; j++) lmax = max(lmax, lst[j]), lmin = min(lmin, (lst[j] == 0 ? 10000 : lst[j]));
            for(int j = i + 1; j <= n; j++) rmax = max(rmax, lst[j]), rmin = min(rmin, (lst[j] == 0 ? 10000 : lst[j]));
            if(lmax > lst[i] && rmax > lst[i]) able = 0;
            if(lmax < lst[i] && rmin < lst[i]) able = 0;
        }
        if(able && !flag) ans += qpow(p, sum);
        lst[n]++;
    }
    cout << ans << '\n';
} 
void work(){
    cin >> n >> p;
    for(int i = 1; i <= n; i++) cin >> a[i];
    if(c == 1 || c == 2) sol_small();
    if(p == 1) sol_D();
}
signed main(){
    ios::sync_with_stdio(0);
    cin.tie(0), cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    cin >> c >> T;
    for(int i = 1; i <= T; i++) work();
    cout.flush();
}
