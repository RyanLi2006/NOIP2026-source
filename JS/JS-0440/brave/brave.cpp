#include <bits/stdc++.h>
using namespace std;
using ll=long long;
constexpr int maxn=5e5+5;
ll a[maxn],x[maxn];
int c,t;
void slv(){
    x[0]=-1e17;
    ll n,q,b,y,r;
    cin>>n>>q;
    x[n+1]=1e17;
    for (int i=1;i<=n;i++)cin>>a[i];
    for (int i=1;i<=n;i++)cin>>x[i];
    while (q--){
        cin>>b>>y>>r;
        int L=1,R=n+1;
        int Lc=0,Rc=n+1;
        while (L<R){
            int mid=(L+R)>>1;
            if (x[mid]>y){
                Lc=Rc=mid;
                R=mid;
            }
            else{
                L=mid+1;
            }
        }
        if (Rc==n+1){
            cout<<b<<' ';
            continue;
        }
        Lc--;
        bool f=1;
        int prv=y;
        int cnt=0;
        while (r>=0&&Rc<=n&&Lc>=0){
            bool mod=0;
            if (f){
                //right
                //prv=L
                //r-=abs(x[Rc]-prv);
                //prv=x[Rc];
                //cout<<'b'<<Lc<<' '<<Rc<<' '<<r<<' '<<prv<<'\n';

                while ((b>=a[Rc])&&(r>=abs(x[Rc]-prv))&&(Rc<=n)){
                    //cout<<'b'<<Lc<<' '<<Rc<<' '<<r<<' '<<prv<<'\n';
                    b+=a[Rc];
                    r-=abs(x[Rc]-prv);
                    prv=x[Rc];
                    //cout<<Rc<<' ';
                    Rc++;
                    mod=1;
                }
                r-=abs(x[Rc]-prv);
                prv=x[Rc];
                if (Rc==n+1)break;
            }
            else{
                //r-=abs(x[Lc]-prv);
                //prv=x[Lc];
                while ((b>=a[Lc])&&(r>=abs(x[Lc]-prv))&&(Lc>=1)){
                    //cout<<'b'<<Lc<<' '<<Rc<<' '<<r<<' '<<prv<<'\n';
                    b+=a[Lc];
                    r-=abs(x[Lc]-prv);
                    prv=x[Lc];
                    Lc--;
                    mod=1;
                }
                r-=abs(x[Lc]-prv);
                prv=x[Lc];
                if (!Lc)break;
            }
            f^=1;
            if (!mod)cnt++;
            else cnt=0;
            if (cnt>=3)break;
        }
        cout<<b<<' ';
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while (t--){
        slv();
        cout<<'\n';
    }
    return 0;
}
