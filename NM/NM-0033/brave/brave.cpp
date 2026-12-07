#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
struct M{
    ll a,x;
};
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ll c,t;
    cin >> c >> t;
    while(t--){
        ll n,q,b,y,r;
        cin >> n >> q;
        vector<M> mr(n+1);
        for(ll i = 1;i<=n;i++){
            cin >> mr[i].a;
        }
        for(ll i = 1;i<=n;i++){
            cin >> mr[i].x;
        }
        for(ll i = 1;i<=q;i++){
            ll b,y,r;
            cin >> b >> y >> r;
            ll j = 1;
            vector<bool> vis(n+1,false);
            bool d = true;
            if(y > mr[n].x){
                cout << b << " ";
                continue;
            }
            while(mr[j].x < y)j++;
            queue<ll> last;
            while(r>0){
                while(vis[j]&&j>0&&j<=n){
                    if(d)j++;
                    else j--;
                }
                last.push(j);
                if(last.size()>2){
                    if(last.front()==j){
                        break;
                    }
                    last.pop();
                }
                if(j<=0 || j>n){
                    break;
                }
                r-=abs(mr[j].x-y);
                y = mr[j].x;
                if(r<0)break;
                if(b >= mr[j].a){
                    b+=mr[j].a;
                    vis[j] = true;
                }else{
                    d = !(d);
                }
                if(d)j++;
                else j--;
            }
            cout << b << " ";
        }
        cout << "\n";
    }

}

