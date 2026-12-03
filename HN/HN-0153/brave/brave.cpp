#include<bits/stdc++.h>
using namespace std;

const int N = 5e5+10;

long long n,Q;
long long b,y,r,id,t;
long long a[N]={},x[N]={};
bool opt=1;
bitset<N> vis;

int main(){
    //freopen("name.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0); cout.tie(0);

    int C,T; cin>>C>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(Q--){
            cin>>b>>y>>r;
            if(C==1 || C==4 || C==5){
                opt=1; vis.reset();
                for(int i=1;i<=r;i++){
                    y += (opt? 1:-1);
                    t = lower_bound(x+1,x+n+1,y)-x;
                    if(y==x[t] && (!vis[t])){
                        if(b>=a[t]) b+=a[t] , vis[t]=1;
                        else opt=(!opt);
                    }
                }
                cout<<b<<' '; continue;
            }

            vis.reset();
            id=upper_bound(x+1,x+n+1,y)-x , r-=x[id]-y;
            while((r>0)&&(0<id)&&(id<=n)){
                if(a[id]>b) opt=(!opt);
                else b+=a[id]*(!vis[id]) , vis[id]=1;
                if(opt) r-=x[id+1]-x[id] , id++;
                else r-=x[id]-x[id-1] , id--;
                if(r==0 && a[id]<=b) b+=a[id];
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
