#include <bits/stdc++.h>
#define endl '\n'
#define ll long long
#define PII pair<int,int>
#define fi first
#define se second
#define INF 0x3f3f3f3f3f3f3f3f
using namespace std;
int C,_;
int main(){
    freopen("chord.in","r",stdin);freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>C>>_;
    while(_--){
        ll a,b;cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0){cout<<b<<endl;continue;}
        if(b-a>=a){
            ll ans = INF;
            for(ll i = 1;i*i<=b-a;i++){
                //k = i+1
                if((b-a)%i!=0)continue;
                ll tmp = (b-a)/i-a;
                if(tmp>=0)ans = min(ans,tmp+b);
                tmp = i-a;
                if(tmp>=0)ans = min(ans,tmp+b);
            }
            cout<<ans<<endl;
        }
        else{
            ll x = b-a;
            ll tmp = (b+x-1)/x;
            ll bb = tmp*x;
            ll aa = bb-x;
            cout<<bb*aa/__gcd(bb,aa)<<endl;
        }
    }
    return 0;
}
/*
55 63
8
56 64 448
64 72 576
72 80 720
80 88 880
88 96 1056
是 b-a 的倍数。
就是离当前最近的 b-a 的倍数？
不对，比如
4 54
5 55
这里是 a 比 b-a 小的情况。
但是
4 10, b-a = 6
最优解是 6 12
可以看到，如果能够达成倍数关系则达成倍数关系更优。
那么可以分类讨论一下：
如果 b-a 比 a 大，那么说明可以形成倍数关系。
否则，按照上面离当前最近的 b-a 的倍数的策略。
*/