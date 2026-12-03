#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll MAXN=1e5+5;
ll n, a, b, c;
int main(){
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    scanf("%lld %lld", &c, &n);
    while(n--){
        scanf("%lld %lld", &a, &b);
        if(a>b)swap(a,b);
        ll ret=1e18;
        if(a>b-a);
        else{
        ll cha=b-a;
        vector<int> e;
        e.clear();
        for(int i=1;i*i<=cha;i++){
            if(cha%i==0)e.push_back(i+1),e.push_back(cha/i+1);
        }sort(e.begin(), e.end());
        ll l=0, r=e.size()-1;
        while(l<=r){
            ll k=e[(l+r)>>1],mid=(l+r)>>1;
            //printf("%lld %lld %lld\n", l, r, k);
            if(a>(b-a)/(k-1)){
                r=mid-1;continue;
            }l=mid+1;
            ret=min(ll((b-a)/(k-1))*k, ret);
        }}
        if(ret==1e18)ret=a*b/__gcd(a,b);
        cout << ret << '\n';
    }
}
