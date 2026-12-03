/*dkkkdkk*/
#include<bits/stdc++.h>
#define QwQ 0
using namespace std;
const int N=5e5+10;
typedef long long ll;
int fa[N];
struct nd{
    int a,p;
    bool operator<(const nd&o){
        return p<o.p;
    }
}qw[N];
int f(int l,int r,int k){
    int i;
    for(i=l;i<=r;i++){
        if(qw[i].p>=k) break;
    }
    return i;
}
int fint(int u){
    if(fa[u]==u) return u;
    return fa[u]=fint(fa[u]);
}
void meg(int x,int y){
    x=fint(x),y=fint(y);
    if(x==y) return;
    fa[x]=fint(y);
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>qw[i].a;
            fa[i]=i;
        }
        fa[n+1]=n+1;
        for(int i=1;i<=n;i++){
            cin>>qw[i].p;
        }
        sort(qw+1,qw+n+1);
        while(q--){
            int b,y;
            ll r;
            cin>>b>>y>>r;
            int k=f(1,n,y);
            if(k>n){
                cout<<b<<"\n";
                continue;
            }
            r-=1ll*(qw[fint(k)].p-y);
            int d=1;
            while(r>0){
                if(fint(k)>n&&d==1){
                    break;
                }
                if(fint(k)<1&&d==-1){
                    break;
                }
                if(qw[fint(k)].a<=b){
                    if(r-1ll*abs(qw[fint(k)].p-qw[fint(k+d)].p)<0) break;
                    r-=1ll*abs(qw[fint(k)].p-qw[fint(k+d)].p);
                    b+=qw[fint(k)].a;
                    meg(k,k-d);
                    k+=d;
                }
                else{
                    if(r-1ll*abs(qw[fint(k)].p-qw[fint(k-d)].p)<0) break;
                    r-=1ll*abs(qw[fint(k)].p-qw[fint(k-d)].p);
                    k-=d;
                    d=1-d;
                }
            }
            cout<<b<<"\n";
        }
    }
    return QwQ;
}
//石
