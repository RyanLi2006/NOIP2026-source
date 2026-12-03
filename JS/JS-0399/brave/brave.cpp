#include<bits/stdc++.h>
#define dmg first
#define ps second
using namespace std;
using ll=long long;
const int N=5e5+10;
ll c,t,n,q;
ll a[N];
pair<ll,ll> zg[N];
vector<ll> pos;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    cin>>c>>t;
    while(t--){
        pos.clear();
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>zg[i].dmg;
        for(int i=1;i<=n;i++)cin>>zg[i].ps;
        for(int i=1;i<=n;i++)pos.push_back(zg[i].ps);
        for(int i=1;i<=n;i++)a[i-1]=zg[i-1].dmg;
        while(q--){
            ll x,y,tm;
            cin>>x>>y>>tm;
            ll yy=upper_bound(pos.begin(),pos.end(),y)-pos.begin()-1;
            if(yy==n-1){
                cout<<x<<" ";
                continue;
            }
            ll i;
            bool flag2=false;
            for(i=yy+1;i<=n-1&&x>=zg[i+1].dmg&&tm-(zg[i+1].ps-y)>=0;i++){
                x+=zg[i+1].dmg;
                if(i==n-1)flag2=true;
            }
            tm-=2*abs(zg[i+1].ps-y);
            if(yy!=-1&&tm>=0&&!flag2){
                for(i=yy;i>=0&&x>=zg[i+1].dmg&&tm-(y-zg[i+1].ps)>=0;i--){
                    x+=zg[i+1].dmg;
                }
            }
            cout<<x<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
