#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 1e6 + 100;
const int INF = 1e18+100;
int t;
int a,b;
int c;
int x,y;
int ans;
int n,m;
int p[N];
int cnt;
int read(){
    int x = 0;
    int f = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-'){
            f = -1;
        }
        ch = getchar();
    }
    while(isdigit(ch)){
        x = x*10+ch-'0';
        ch = getchar();
    }
    return x*f;
}
void findp(){
    for(int i = 1;i*i<=n;i++){
        if(n % i == 0){
            ++cnt;
            p[cnt] = i;
            ++cnt;
            p[cnt] = n/i;
        }
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    c = read();
    t = read();
    while(t--){
        a = read();
        b = read();
        if(a == b){
            cout<<a<<'\n';
            continue;
        }
        if(abs(a-b) == 1){
            cout<<a*b<<'\n';
            continue;
        }
        if(a > b){
            swap(a,b);
        }
        y = b/a;
        x = -1;
        for(int k = y-1;k>=1;k--){
            if((b-a) % k == 0){
                x = (b-a)/k - a;
                break;
            }
        }
        if(x != -1){
            cout<<b+x<<'\n';
            continue;
        }
        n = b-a;
        ans = INF;
        cnt = 0;
        findp();
        for(int i = 1;i<=cnt;i++){
            int d = p[i]-a%p[i];
            if(d == p[i]){
                d = 0;
            }
            a += d;
            b += d;
            ans = min(ans,a*b/__gcd(a,b));
        }
        
        cout<<ans<<'\n';
    }


    return 0;
}