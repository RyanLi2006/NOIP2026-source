#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pil pair<int,ll>
#define pb push_back
#define in insert
using namespace std;
int __,_ = 1;
const ll I_LOVE_YOU = 5201314521;
const int N = 1e5 + 10;
const ll mod = 1e9 + 7;
ll ksm(ll x,ll y){
    ll res = 1;
    while(y){
        if(y & 1)res = res * x % mod;
        x = x * x % mod;
        y >>= 1;
    }
    return res;
}
int n;
vector<int>a;
map<vector<int>,bool>mp;
ll p;
void solve(){
    cin>>n>>p;
    ll ans = 0;
    if(n == 1){
        a.resize(1);
        cin>>a[0];
        if(a[0] != 1)ans += p;
        ans = (ans + ksm(p,a[0])) % mod;
    }else{
        vector<vector<int>>b;
        a.resize(2);
        cin>>a[0]>>a[1];
        b.pb(a);
        vector<int>t;
        t = {1,0};
        b.pb(t);
        t = {1,1};
        b.pb(t);
        t = {1,2};
        b.pb(t);
        t = {0,2};
        b.pb(t);
        t = {2,2};
        b.pb(t);
        for(auto v:b){
            if(mp[v])continue;
            mp[v] = 1;
            int sum = 0;
            for(int i = 0;i < n;++i){
                if(v[i] == 0)sum += a[i];
                else sum += v[i];
            }
            ans = (ans + ksm(p,sum)) % mod;
        }
    }if(n == 3){
        a.resize(3);
        cin>>a[0]>>a[1]>>a[2];
        vector<vector<int>>b;
        vector<int>t;
        b.pb(a);
        t = {1,0,0},b.pb(t);
        t = {1,1,0},b.pb(t);
        t = {1,1,1},b.pb(t);
        t = {0,2,0},b.pb(t);
        t = {0,2,2},b.pb(t);
        t = {2,2,2},b.pb(t);
        t = {2,2,0},b.pb(t);
        t = {1,2,0},b.pb(t);
        t = {1,2,2},b.pb(t);
        t = {1,1,2},b.pb(t);
        t = {1,2,1},b.pb(t);
        t = {0,0,3},b.pb(t);
        t = {0,2,3},b.pb(t);
        t = {1,2,3},b.pb(t);
        t = {1,1,3},b.pb(t);
        t = {1,3,3},b.pb(t);
        t = {3,3,3},b.pb(t);
        t = {3,2,3},b.pb(t);
        t = {0,3,3},b.pb(t);
        t = {2,3,3},b.pb(t);
        for(auto v:b){
            if(mp[v])continue;
            mp[v] = 1;
            int sum = 0;
            for(int i = 0;i < n;++i){
                if(v[i] == 0)sum += a[i];
                else sum += v[i];
            }
            ans = (ans + ksm(p,sum)) % mod;
        }
    }
    cout<<ans<<'\n';
}
signed main(){
    /*
    Hello!Don't ban me,please.
    Give me your hands.
    Allow me to go into you heart.
    You break into my heart!

    I miss her.
    love__luogu(luogu name) AFO...
    */
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int be = clock();
    cin>>__;
    cin>>_;
    // cin>>__;
    while(_--)solve();
    // cerr<<clock() - be<<"\n";
}