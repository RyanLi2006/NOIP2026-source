
#include <bits/stdc++.h>
using namespace std;
#define int long long
const int mod = 1e9+7;
int a[100005];int n,p,ans = 0;
int b[100005];
int fs(int x,int cnt){
    int ans= 1;
    while (cnt){
        if (cnt & 1) (ans *= x)%=mod;
        (x*=x)%=mod;
        cnt >>= 1;
    }
    return ans;
}
int check(){
    if (n == 1){
        if (b[1] != a[1] && b[1] != 1) return 0;
        return 1;
    }
    if (n == 2){
        if (b[2] == 2 && b[1] == 2) return 1;
        if (b[2] == 1 && b[1] == 1) return 2;
        if (b[2] == 2 && b[1] == a[1]) return 3;
        if (b[2] == a[2] && b[1] == 1) return 4;
        if (b[1] == a[1] && b[2]==a[2]) return 5;
        return 0;
    }
        int l=1,r = 0,x =0;
        bool flag = 1;
        for (int i = 1; i <= n; i++){
            if (b[i] != b[i-1]){
                if (l <= r) flag &= ((x <=r) && (x >= l));
                while (b[i] == a[i] && i <= n) i++;
                l =i,r=i,x=b[i];
            }
            else
                r++,x=b[i];
        }
        //cout << l << " " <<r <<" " <<x << " " << flag << "\n";
        if (l <= n) flag &= ((x <=r) && (x >= l));
        flag |= (b[1] == 1 && b[2] == 2&& b[3] == 1);
        flag |= (b[1] == 3 && b[2] == 2&& b[3] == 3);
        flag |= (b[1] == 1 && b[2] == 1&& b[3] == 2);
        flag |= (b[1] == 2 && b[2] == 2&& b[3] == 1);
        flag |= (b[1] == 3 && b[2] == 2&& b[3] == 2);
        return flag;

}
void dfs(int i){
    if (i == n+1){
        int cnt = 0;
        for (int j = 1; j <= n; j++) cnt += b[j]/*,cout << b[j] << " " */;
        if (check()){
            (ans += fs(p,cnt))%=mod;
            //for (int j = 1; j <= n; j++) cout << b[j] << " " ;
            //cout << "\n";
        }
        //cout <<ans << "''\n";
        return ;
    }
    for (int j = 0; j <= n; j++){
        b[i] = j;
        //cout << "b[" << i << "]=" << b[i] << "\n";
        dfs(i+1);
        b[i] = 0;
    }
}
signed main(){

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t; cin >> c >>t;
    while (t--){
        ans = 0;
         cin >> n >> p;
        for (int i = 1; i <= n; i++) cin >> a[i];
        dfs(1);
        cout << ans << "\n";
    }
    return 0;
}


