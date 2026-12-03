#include<bits/stdc++.h>
using namespace std;
#define int long long
#define bug cout<<"lb"<<'\n'
#define pa if(r<0||za<1||za>n){cout<<b<<" ";goto it;}
const int maxn=5e5+10,INF=0x3f3f3f3f;
int a[maxn],x[maxn];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            int b,r;
            int y;
            cin>>b>>y>>r;
            int za=n+1;
            for(int i=1;i<=n;i++){
                if(x[i]>y){
                    za=i;r-=(x[i]-y);break;
                }
            }
            if(za>n||r<0){
                cout<<b<<" ";
                continue;
            }
            int c1=za-1,c2=za;
            int f=0;
            while(1){
                while(a[za]<=b){
                    b+=a[za];za++;
                    r-=(x[za]-x[za-1]);
                    pa;
                }
                if(za==c2&&f){
                    cout<<b<<" ";break;
                }
                c2=za;
                r-=(x[za]-x[c1]);za=c1;pa;
                while(a[za]<=b){
                    r-=(x[za]-x[za-1]);
                    b+=a[za];za--;
                    pa;
                }
                if(za==c1&&f){
                    cout<<b<<" ";break;
                }
                c1=za;
                r-=(x[c2]-x[za]);za=c2;pa;
                f=1;
            }
            it:;
        }
        cout<<'\n';
    }
    return 0;
}
