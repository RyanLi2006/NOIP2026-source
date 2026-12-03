#include <iostream>
#include <cmath>
#define mas 5010
#define mod 1000000007
#define int long long
using namespace std;

int mpow(int a, int b){
    if (b==0) return 1;
    int res=a;
    for (int i=1;i<b;i++)
        res=a*res%mod;
    return res;
}

int c, t, ans;
int n, p;
int a[mas];


void dfs(int sum, int pre, int id){
    if (id>n){
        ans+=(int)mpow(p, sum)%mod;
        ans%=mod;
        return;
    }
    int now=pre;
    for (;now<=n;now++){
        dfs(sum+now, now, id+1);
    }
}

signed main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    
    cin >> c >> t;

    while (t--){
        ans=0;
        cin >> n >> p;
        for (int i=1;i<=n;i++)
            cin >> a[i];
        dfs(0, 0, 1); // A

        // for (int i=1;i<=25;i++)
        //     cout << cnt[i] << " ";
        // cout << endl;
        cout << ans%mod << endl;
    }

    return 0;
}