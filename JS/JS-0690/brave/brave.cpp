#include <bits/stdc++.h>
using namespace std;
#define int long long

int a[500010];
int x[500010];
bool v[500010];
int vis[500010];

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int C,T;
    cin>>C>>T;
    while(T--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            memset(v,false,sizeof(v));
            memset(vis,-1,sizeof(vis));
            int b,y,r;
            cin>>b>>y>>r;
            int s=upper_bound(x+1,x+1+n,y)-x;
            int f=1;
            while(s>=1&&s<=n){
                int d=abs(x[s]-y);
                if(d>r){
                    break;
                }
                r-=d;
                y=x[s];
                if(vis[s]==b){
                    break;
                }
                if(!v[s]){
                    if(b>=a[s]){
                        b+=a[s];
                        v[s]=true;
                    }else{
                        f=-f;
                        vis[s]=b;
                    }
                }
                s+=f;
            }
            printf("%lld ",b);
        }
        printf("\n");
    }
    return 0;
}
