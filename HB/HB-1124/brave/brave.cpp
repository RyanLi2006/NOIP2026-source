#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct mon{
    ll x,id;
    bool f = 1;
}a[500005];
int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr),cout.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,T;cin>>c>>T;
    while(T--){
        ll n,q;cin>>n>>q;
        for(ll i = 1;i <= n;i++)cin>>a[i].x;
        for(ll i = 1;i <= n;i++){
            string s;cin>>s;
            ll x = 0,k = 1;
            for(int i = s.size() - 1;i >= 0;i--){
                if(s[i] >= '0' && s[i] <= '9'){
                    int m = s[i] - '0';
                    x += m * k;
                    k++;
                }
            }
            if(s[0] == '-')x = -x;
            a[i].id = x;
        }
        while(q--){
            ll b,y,t;cin>>b>>y>>t;
            bool dic = 1;
            for(int i = 1;i <= n;i++){
                if(y == a[1].id && dic == 0)break;
                if(dic == 1){
                    ll l = 1,r = n;
                    while(l < r){
                        ll mid = (l + r + 1) / 2;
                        if(a[mid].id >= y && a[mid].f == 1)r = mid;
                        else l = mid + 1;
                    }
                    t = t + y - a[r].id;
                    if(t < 0)break;
                    if(a[r].x <= b){
                        b += a[r].x;
                        a[r].f = 0;
                    }
                    else dic = 0;
                    if(t == 0)break;
                }
                else{
                    ll l = 1,r = n;
                    while(l < r){
                        ll mid = (l + r + 1) / 2;
                        if(a[mid].id < y && a[mid].f == 1)l = mid;
                        else r = mid - 1;
                    }
                    // cout<<l<<"\n";
                    t = t - y + a[l].id;
                    if(t < 0)break;
                    if(a[r].x <= b){
                        b += a[r].x;
                        a[r].f = 0;
                    }
                    else dic = 1;
                    if(t == 0)break;
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}