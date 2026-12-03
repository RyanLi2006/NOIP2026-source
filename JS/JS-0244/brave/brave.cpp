#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
int a[500050],x[500050];
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        x[n+1]=2e18;
        x[0]=-2e18;
        int b,y,r;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            int R=upper_bound(x+1,x+n+1,y)-x;
            int L=upper_bound(x+1,x+n+1,y)-x-1;
            bool turn=1;
            for(int i=1;i<=n;i++){
                if(turn){
                    r-=x[R]-y;
                    y=x[R];
                    if(a[R]<=b){
                        if(r>=0)b+=a[R];
                        R++;
                    }
                    else turn=0;
                }
                else {
                    r-=y-x[L];
                    y=x[L];
                    if(a[L]<=b){
                        if(r>=0)b+=a[L];
                        L--;
                    }
                    else turn=1;
                }
                if(r<=0)break;
                if((L==0&&!turn)||(R>n&&turn))break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
