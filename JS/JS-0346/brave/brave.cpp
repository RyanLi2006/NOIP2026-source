#include <bits/stdc++.h>
using namespace std;
#define int long long
const int N = 2e5 + 6;
int a[N],x[N],b,y,r;
int c,n,m,q;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int T;
    cin >> c >> T;
    while(T--){
        map<int,int>mp;
        cin >> n >> q;
        for(int i=1;i<=n;i++) cin >> a[i];
        for(int i=1;i<=n;i++){
            cin >> x[i];
            mp[x[i]] = a[i];
        }
        for(int i=1;i<=q;i++){
            cin >> b >> y >> r;
                bool op = 1;
                while(r){
                    if(op){
                        y++;
                        if(mp[y]){
                            if(b < mp[y]){
                                op = 0;
                            }else{
                                b += mp[y];

                            }
                        }
                    }else{
                        y--;
                        if(mp[y]){
                            if(b < mp[y]){
                                op = 1;
                            }else{
                                b += mp[y];
                            }
                        }
                    }
                    r--;
                }
                cout << b << " ";
            }
        cout << "\n";
    }
    return 0;
}
