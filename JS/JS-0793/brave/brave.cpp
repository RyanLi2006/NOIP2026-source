#include <bits/stdc++.h>
using namespace std;
typedef long long ll;

ll n,q,xs;
vector <pair<ll,ll> > a;
queue <pair<ll,ll> > tbl;

struct trouble{
    ll b,y,r;
};
vector<trouble> tt;

bool cmp(pair<ll,ll> a,pair<ll,ll> b){
    return a.second <= b.second;
}

ll fd(ll l,ll r,ll gl){
    ll mid = (l+r)>>1;
    if (l >= r) return l;
    if (a[mid].first > gl)  return fd(mid+1,r,gl);
    else return fd(l,mid,gl);
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);cout.tie(nullptr);
    int T,c;
    cin>>c>>T;
    while (T--){
        a.clear();
        cin>>n>>q;
        a.resize(n);tt.resize(q);
        for (int i = 0;i < n;i++)   cin>>a[i].first;
        for (int i = 0;i < n;i++)   cin>>a[i].second;
        ll m,n;
        for (int i = 0;i < q;i++){
            cin>>tt[i].b>>tt[i].y>>tt[i].r;
        }
        sort(a.begin(),a.end(),cmp);
        xs = 0;
        while (xs < n){
            ll nw = fd(0,n-1,tt[xs].y);
            while (tt[xs].r > 0){
                if (nw >= n || nw < 0)  break;
                if (abs(a[nw].second-tt[xs].y) <= tt[xs].r){
                    tt[xs].r-=abs(a[nw].second-tt[xs].y);
                    if (a[nw].first <= tt[xs].b){
                        tt[xs].b += a[nw].first;
                        a.erase(a.begin()+nw);
                    }
                    else    nw--;
                }
            }
            cout<<tt[xs].b<<"\n";
            xs++;
        }
    }
    return 0;
}
