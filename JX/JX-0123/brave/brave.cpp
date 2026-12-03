#include<bits/stdc++.h>
using namespace std;
struct monster{
    int a,x;
}mon[200005];
int k=1,n,q,vis[200005];
int a[200005],c,t;
long long b,y,r,d=1;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>mon[i].a;
        for(int i=1;i<=n;i++)
            cin>>mon[i].x;
        while(q--){
            cin>>b>>y>>r;
            for(int i=1;i<=n;i++){
                if(a[i-1]<y&&y<a[i]){
                    k=i;
                    break;
                }
            }
            while(r--){
                y+=d;
                if(mon[k].x==y&&vis[k]==0){
                    if(b>=mon[k].a){
                        b+=mon[k].a;
                        vis[k]=1;
                        k+=d;
                    }
                    else{
                        if(d==1) d=-1;
                        else d=1;
                    }
                }
            }
            memset(vis,0,sizeof(vis));
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
