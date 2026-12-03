#include <bits/stdc++.h>
#define int long long
#define f(i,l,r) for(int i =l;i<=r;i++)
#define endl '\n'
#define l(x) ((x) <<1)
#define r(x) ((x) <<1 | 1)

using namespace std;

const int N = 1e5 + 5;

int a,b;
int ans = LLONG_MAX;

int gcd(int a,int b){
    if(!b)return a;
    return gcd(b,a%b);
}

int lcm(int a,int b){
    return a/gcd(a,b)*b;
}

void Try(int x) {
    ans = min(ans,lcm((a+x-1)/x * x,(b+x-1)/x * x));
}

signed main1() {
    cin >>a >> b;if(a > b)swap(a,b);
    ans = lcm(a,b);
    int sub = b-a;
    for(int i = 1;i*i <= sub;i++){
        if(sub%i == 0)Try(i),Try(sub/i);
    }
    cout << ans <<endl;
    return 0;
}
signed main() {
    //freopen("chord.in","r",stdin);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int T;cin >> T >> T;
    //cout << T;
    //return 0;
    while(T--)main1();
    return 0;
}
