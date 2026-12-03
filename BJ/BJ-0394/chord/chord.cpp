#include <iostream>
#include <climits>
#include <cstring>
#include <string>
#define ll long long
using namespace std;
const int N = 1e8;
ll n,cnt[N],p[N],mn,a,b;
int c,T;
ll gcd(int x,int y){
    if(x < y)swap(x,y);
    if(x % y == 0)return y;
    return gcd(y,x % y);
}
void dfs(int x,ll y){
    //cout << x << ' ' << y << ' '<< mn << endl;
    if(y >= a){
        mn = min(mn,y);
        return;
    }
    if(x > n){
        return;
    }
    dfs(x + 1,y);
    for(int i = 1;i <= cnt[x];i++){
        y *= p[x];
        dfs(x + 1,y);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&T);
    while(T--){
        mn = INT_MAX;
        n = 0;
        memset(cnt,0,sizeof(cnt));
        scanf("%lld%lld",&a,&b);
        if(a > b)swap(a,b);
        if(a == 0){
            printf("%lld\n",b);
            continue;
        }
        if(a == b){
            printf("%lld\n",a);
            continue;
        }
        ll dt = b - a;
        if(dt < a){
            printf("%lld\n",a * b / gcd(a,b));
            continue;
        }
        for(int i = 2;i * i <= dt && dt != 1;i++){
            bool flg = 0;
            while(dt % i == 0){
                dt /= i;
                if(!flg){
                    p[++n] = i;
                    flg = 1;
                }
                cnt[n]++;
            }
        }
        if(dt != 1){
            p[++n] = dt;
            cnt[n]++;
        }
        dfs(1,1);
        printf("%lld\n",mn - a + b);
    }
    return 0;
}