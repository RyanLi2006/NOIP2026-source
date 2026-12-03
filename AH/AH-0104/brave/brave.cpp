#include <bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int C,t;
int n,q;
int a[N],x[N];
int pre[N];
struct node{
    int b,y,r;
};
node z[N];
int mv[N];
int pq;
int di;
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            pre[i]=pre[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        for(int i=1;i<=q;i++){
            cin>>z[i].b>>z[i].y>>z[i].r;
        }
        //if(C==0){
        if(C>=15&&C<=17){
            for(int i=1;i<=q;i++){
                int b=z[i].b,y=z[i].y,r=z[i].r;
                y+=r;
                int ed=upper_bound(x+1,x+n+1,y)-x-1;
                ed=min(ed,1ll*(upper_bound(mv+1,mv+n+1,b)-mv-1));
                cout<<b+pre[ed]<<' ';
            }
            cout<<'\n';
            continue;
        }
        for(int i=1;i<=q;i++){
            int b=z[i].b,y=z[i].y,r=z[i].r;
            int e=upper_bound(x+1,x+n+1,y)-x,s=e-1;
            di=1;
            pq=0;
            while(pq<2&&r>0){
                if(di){
                    if(e>n)break;
                    r-=x[e]-y;
                    if(r>=0){
                        y=x[e];
                        if(b>=a[e]){
                            b+=a[e];
                            e++;
                            pq=0;
                        }
                        else {
                            pq++;
                            di=0;
                        }
                    }
                }
                else {
                    if(s<1)break;
                    r-=y-x[s];
                    if(r>=0){
                        y=x[s];
                        if(b>=a[s]){
                            b+=a[s];
                            s--;
                            pq=0;
                        }
                        else {
                            pq++;
                            di=1;
                        }

                    }
                }
                //cout<<s<<' '<<e<<' ';
                //cout<<r<<' ';
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}
