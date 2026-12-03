#include<bits/stdc++.h>
using namespace std;
const int MAXN = 5e5 + 10;
int n, q;
int a[MAXN], x[MAXN];
int check(int xx){
    int ans = 0;
    for(int i = 0;i < n;i++){
        if(x[i] == xx){ans = a[i];break;}
    }
    return ans;
}
int dfs(int curb, int curx, long long res, int flag){
    int tmp = check(curx);
    if(res == 0){
        if(tmp != 0 && curb >= tmp) return curb + tmp;
        else return curb;
    }
    if(tmp == 0) dfs(curb, curx + flag, res - 1, flag);
    else{
        if(curb >= tmp) dfs(curb + tmp, curx + flag, res - 1, flag);
        else{
            flag = -1;
            dfs(curb, curx + flag, res - 1, flag);
        }
    }
}
int main(){
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    int c, T;
    cin >> c >> T;
    while(T--){
        cin >> n >> q;
        for(int i = 0;i < n;i++) cin >> a[i];
        for(int i = 0;i < n;i++) cin >> x[i];
        while(q--){
            int b, y;
            long long r;
            cin >> b >> y >> r;
            int ans = dfs(b, y, r, 1);
            cout << ans << ' ';
        }
        cout << endl;
    }
    return 0;
}
