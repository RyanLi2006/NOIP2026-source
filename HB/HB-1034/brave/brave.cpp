#include<bits/stdc++.h>
using namespace std;

long long c,t,n,q,b,y,r,a[1000005],x[1000005];
bool vis[1000005];
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            for(int i=1;i<=n;i++) vis[i]=0;
            cin>>b>>y>>r;
            long long ti=0,d=1;
            if(y>x[n]){
                cout<<b<<" ";
                continue;
            }
            bool f=0;
            long long pos=upper_bound(x+1,x+n+1,y)-x;
            while(ti<=r){
                if((pos>n&&d==1)||(pos<1&&d==-1)){
                    break;
                }
                ti+=abs(x[pos]-y);
                if(ti>r) break;
                if(b>=a[pos]){
                    y=x[pos];
                    b+=a[pos];
                    vis[pos]=1;
                    pos+=d;
                    while(vis[pos]){
                        pos+=d;
                    }
                    f=0;
                }
                else{
                    if(f) break;
                    f=1;
                    y=x[pos];
                    d=-d;
                    pos+=d;
                    while(vis[pos]){
                        pos+=d;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}

