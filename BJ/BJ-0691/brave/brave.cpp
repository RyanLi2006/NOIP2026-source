#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500005],b[500005];
map<ll,ll> mp;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>b[i];
        }
        mp.clear();
        for(int i=1;i<=n;i++){
            mp[b[i]]=a[i];
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            int fx=1;//方向
            while(r--){
                if(mp.count(y)){
                    //qwq
                    if(b>=mp[y]){
                        b+=mp[y];
                        mp[y]=0;
                    }else{
                        fx=-fx;
                    }
                }
            }
            cout<<b<<endl;
        }
    }
    return 0;
}
