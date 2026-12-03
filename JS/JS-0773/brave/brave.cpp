#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 5e5 + 25;
int c,_,n,q;ll t[N],f[N],f1[N];
bool rf[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios :: sync_with_stdio(false);
    cin.tie(0);   cout.tie(0);
    cin>>c>>_;
    while(_--){
        memset(f,0,sizeof f);
        memset(t,0,sizeof t);
        cin>>n>>q;
        for(int i = 1;i <= n;i++){
            cin>>f[i];
            f1[i] = f[i];
        }
        for(int i = 1;i <= n;i++) cin>>t[i];
        while(q--){
            for(int i = 1;i <= n;i++) f[i] = f1[i];
            memset(rf,0,sizeof rf);
            ll orf,orp,rt;
            cin>>orf>>orp>>rt;
            for(int i = lower_bound(t + 1,t + n + 1,orp) - t,op = 1;i >= 1 && i <= n;i += op){
                if(abs(t[i] - orp) > rt) break;
                rt -= abs(t[i] - orp);
                orp = t[i];

                if(orf >= f[i]){
                    orf += f[i];
                    f[i] = 0;
                }
                else{
                    op = -op;
                    if(rf[i]) break;
                    rf[i] = true;
                }
            }
            cout<<orf<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
