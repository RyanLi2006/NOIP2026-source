#include <bits/stdc++.h>
using namespace std;
const int MAXN = 50005;
const int mod = 1e9 + 7;
bool sp1,sp2,sp3;
long long p,k,n,l = 1,minst = 0,c,t,ans = 1;
long long a[MAXN];
long long pw[100],cnt = 0;
void dfssp1(int now,long long sum){
    if(now == n + 1){
        cnt += sum;
        return;
    }
    for(int i = (minst == 1) ? now : 1;i <= n;i ++){
        a[now] = i;
        if(i > now) minst = 1;
        else minst = 0;
        dfssp1(now + 1,sum + a[now]);
    }
}
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false),cin.tie(0);
    cin >> c >> t;
while(t --){
    sp1 = true;
    sp2 = true;
    sp3 = true;
    minst = 0,cnt = 0;
    cin >> n >> p;
    for(int i = 1;i <= n;i ++){
        cin >> a[i];
        if(a[i] != i){
            sp1 = false;
        }
    }
    if(sp1){
        a[0] = 0;
        dfssp1(1,0);
    }
    for(int i = 1;i <= cnt;i ++){
        ans *= p;
        ans %= mod;
    }
    cout << ans << "\n";
}
    return 0;
}