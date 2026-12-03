#include<bits/stdc++.h>
#define int long long
#define ll long long
using namespace std;
const int N = 1e6+10;
int p[N],totp;
bool isp[N];
void euler(){
    memset(isp,1,sizeof isp);
    for(int i = 2;i<N;i++){
        if(isp[i])p[++totp] = i;
        for(int j = 1;j <= totp && i*p[j] < N;j++){
            isp[i*p[j]] = 0;
            if(i%p[j] == 0)break;
        }
    }
}
int tmp[N],cnt[N],num;
int ys[N],tot;
void dfs(int c,int sum){
    if(c > num){
        ys[++tot] = sum;
        return;
    }
    int t = 1;
    for(int i = 0;i<=cnt[c];i++){
        dfs(c+1,sum*t);
        t*=tmp[c];
    }
}
void func(int x){
    num = 0;
    int t = x;
    for(int i = 1;i <= tot && p[i]*p[i] <= t;i++){
        if(t%p[i] == 0){
            num++;
            tmp[num] = p[i];
            cnt[num] = 0;
            while(t%p[i] == 0){
                t/=p[i];
                cnt[num]++;
            }
        }
    }
    if(t!=1){
        num++;
        tmp[num] = t;
        cnt[num] = 1;
    }
    tot = 0;
    dfs(1,1);
    sort(ys+1,ys+tot+1);
}
int gcd(int a,int b){
    if(b==0)return a;
    return gcd(b,a%b);
}
ll a,b,t,x;
void solve(){
    scanf("%d%d",&a,&b);
    t = a;
    a = max(t,b),b = min(t,b);
    t = a-b;
    if(t == 0){
        printf("%lld\n",a);
    }else if(t < b){
        x = ((b+t-1)/t*t)-b;
        a += x;
        b += x;
        int g = gcd(a,b);
        ll l = 1ll*a*b/g;
        printf("%lld\n",l);
    }else{
        func(t);
        x = ys[lower_bound(ys+1,ys+tot+1,b)-ys];
        x = x-b;
        printf("%lld\n",a+x);
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    euler();
    int C,T;
    scanf("%lld%lld",&C,&T);
    while(T--){
        solve();
    }
    return 0;
}/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/

