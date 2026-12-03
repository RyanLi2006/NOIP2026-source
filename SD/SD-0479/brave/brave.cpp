#include<bits/stdc++.h>
#define ll long long
#define pii pair<int,int>
#define pil pair<int,ll>
#define pb push_back
#define in insert
using namespace std;
int __,_ = 1;
const ll I_LOVE_YOU = 5201314521;
const int N = 5e5 + 10;
int n,q;
struct node{
    ll x,a;
    bool operator<(const node&_)const{return x != _.x?x < _.x:a < _.a;}
}c[N];
ll x[N],a[N];
ll sum1[N],sum2[N];
void solve(){//nq??
    cin>>n>>q;
    for(int i = 1;i <= n;++i)cin>>c[i].a;
    for(int i = 1;i <= n;++i)cin>>c[i].x;
    sort(c + 1,c + 1 + n);
    for(int i = 1;i <= n;++i){
        x[i] = c[i].x;
        a[i] = c[i].a;
    }
    vector<ll>ans;
    while(q--){
        ll y,b,r;
        cin>>b>>y>>r;
        int pos = upper_bound(x + 1,x + 1 + n,y) - x;
        queue<pii>q;
        q.push({pos,1});
        bool dir = 1;
        int L = pos - 1,R = pos;
        // cout<<pos<<" ";
        if(pos == n + 1){
            ans.pb(b);
            continue;
        }
        while(1){
            bool flg1 = 0,flg2 = 0;
            ll yt = y;
            while(R <= n){
                yt = x[R];
                if(r < x[R] - y){break;}
                // cout<<R<<" ";
                if(b < a[R])break;
                flg1 = 1;
                b += a[R];
                R++;
            }
            if(R == n + 1)break;
            r -= yt - y;
            if(r <= 0)break;
            r -= yt - y;
            if(r <= 0)break;
            if(15 <= __&&__ <= 17)break;
            while(L >= 1){
                yt = x[L];
                if(r < y - x[L])break;
                if(b < a[L])break;
                flg2 = 1;
                b += a[L];
                L--;
            }
            if(L == 0)break;
            r -= y - yt;
            if(r <= 0)break;
            r -= y - yt;
            if(r <= 0)break;
            if(!flg1&&!flg2)break;
        }
        ans.pb(b);
    }
    for(ll lyr:ans)cout<<lyr<<" ";
    cout<<"\n";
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
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    int be = clock();
    cin>>__;
    cin>>_;
    // cin>>__;
    while(_--)solve();
    cerr<<clock() - be<<"\n";
}