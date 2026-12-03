#include <bits/stdc++.h>
#define int long long
#define f(i,l,r) for(int i =l;i<=r;i++)
#define endl '\n'
#define l(x) ((x) <<1)
#define r(x) ((x) <<1 | 1)
#define mod 1000000007

using namespace std;

const int N = 1e5 + 5;

int a[N];
int b[N];

int n,p;

int ans = 0;

int kq(int a,int b){
    int mul = 1;
    while(b) {
        if(b&1)mul = mul*a % mod;
        a = a*a % mod;
        b >>= 1;
    }
    return mul;
}

void check() {
    int sum = 0;
    f(i,1,n){
        sum += b[i];
        int lx = n,rx = 0;
        f(j,1,n)if(b[i] == i)lx = min(lx,i),rx = max(rx,i);
        if(lx <= rx && !(lx <= i && rx >= i))return;
    }
    //cout<<"u  " << sum <<endl;
    ans = (ans + kq(p,sum)) % mod;
}

void dfs(int x) {
    if(x == n+1) {
        check();
        return;
    }
    f(i,1,n)b[x] = i,dfs(x+1);
    if(a[x] ==0)b[x] = 0,dfs(x+1);
}

signed main1() {
    cin >>n >> p;
    f(i,1,n)cin >>a[i];
    //f(i,1,n)cout <<a[i] << ' ';cout <<endl;
    dfs(1);
    cout << ans <<endl;
    return 0;
}

signed main() {
    //freopen("bird1.in","r",stdin);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int T;cin >> T >> T;
    //cout << T;
    //return 0;
    while(T--)main1();
    return 0;
}
