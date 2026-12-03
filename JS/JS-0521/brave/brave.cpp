#include<bits/stdc++.h>
using namespace std;
#define int long long
int a[600005];
map<int,int> mp;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    int c,T,n,q,x;
    int b,y,r,d;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        mp.clear();
        for(int i=1;i<=n;++i) cin>>a[i];
        for(int i=1;i<=n;++i){
            cin>>x;
            mp[x] = i;
        }

        while(q--){
            cin>>b>>y>>r;
            d=1;
            for(int i=1;i<=r;++i){
                y += d;
                if(mp.count(y)){
                    if(b >= a[mp[y]]){
                        b += a[mp[y]];
                    }
                    else{
                        if(d == 1) d = -1;
                        else d = 1;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }

    return 0;
}

/*
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
