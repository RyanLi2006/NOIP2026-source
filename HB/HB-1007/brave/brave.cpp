#include <iostream>
using namespace std;
const int N=5e5+5;
int a[N],x[N],r,n,q;
long long b,y;
bool v[N];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);
    int c,t;
    cin>>c>>t;
    while (t--){
        cin>>n>>q;
        for (int i=1;i<=n;i++){
            cin>>a[i];
        }
        for (int i=1;i<=n;i++){
            cin>>x[i];
        }
        while (q--){
            cin>>b>>y>>r;
            int huifu[1005],m=0;
            int dir=1;
            while (r){
                y+=dir,r--;
                int p=lower_bound(x+1,x+n+1,y)-x;
                if (x[p]==y && !v[p]){
                    if (a[p]<=b) b+=a[p],v[p]=1,huifu[++m]=p;
                    else dir=-dir;
                }
            }
            for (int i=1;i<=m;i++) v[huifu[i]]=0;
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}





