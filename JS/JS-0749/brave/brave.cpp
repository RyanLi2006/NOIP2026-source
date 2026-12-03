#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
#define int long long
ll x[500005],a[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            int ps=0;
            for(int i=1;i<=n;i++){
                if(x[i]<y){
                    ps=i;
                }else{
                    break;
                }
            }
            int L=ps,R=ps+1;
            int tw=1,pos=y;
            while(r>=0){
                if(L<=0&&tw==0)break;
                if(R>=n+1&&tw==1)break;
                if(tw==0){
                    r-=pos-x[L];
                    if(r<0)break;
                    pos=x[L];
                    if(b<a[L]){
                        tw=1;
                        if(R>=n+1&&tw==1)break;
                        r-=x[R]-pos;
                        if(r<0)break;
                        pos=x[R];
                        if(b<a[R]){
                            break;
                        }
                        b+=a[R];
                        R++;
                    }else{
                        b+=a[L];
                        L--;
                    }
                }
                else if(tw==1){
                    r-=x[R]-pos;
                    pos=x[R];
                    if(r<0){
                        break;
                    }
                    if(b<a[R]){
                        tw=0;
                        if(L<=0&&tw==0)break;
                        r-=pos-x[L];
                        if(r<0)break;
                        pos=x[L];
                        if(b<a[L]){
                            break;
                        }
                        b+=a[L];
                        L--;
                    }else{
                        b+=a[R];
                        R++;
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
