#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll len=2e5+10;
ll n,q;
struct node{
    ll ai,bi;
}a[len];
vector<node>grap[len];
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i].ai>>a[i].bi;
        }
        for(int i=1;i<n;i++){
            int x,y;
            cin>>x>>y;
            grap[x].push_back(y);
            grap[y].push_back(x);
        }
        while(q--){
            ll w,r;
            cin>>w>>r;
            if(c==15||c==16){
                for(int i=1;i<=n;i++){

                }
            }
        }
        for(int i=1;i<=n;i++){
            grap[x].clear();
        }
    }
    return 0;
}
//os:ti mian hao chang
//bu hui pianqwwq
//last year afo le
//wo dei ku yi hui
