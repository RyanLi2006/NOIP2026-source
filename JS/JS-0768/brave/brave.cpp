#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e6+5;
int a[N],x[N],bx[N];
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
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int i=1;i<=n;i++)cin>>a[i];
        if(21<=c&&c<=17){
            int sum=0;
            for(int i=1;i<=n;i++){
                bx[i]=bx[i-1]+x[i];
                sum+=x[i];
                x[i]=x[i]*2-sum;
                x[i]=max(x[i-1],x[i]);
            }
        }
        int qx=0;
        while(q--){
            int b,y,r;
            cin>>b>>y>>r;
            if(21<=c&&c<=17){
                int lx=0,rx=n+1;
                while(lx+1<rx){
                    int mid=lx+rx>>1;
                    if(b>=x[mid])lx=mid;
                    else rx=mid;
                }
                int t=lx;
                lx=0,rx=n+1;
                while(lx+1<rx){
                    int mid=lx+rx>>1;
                    if(y+r>=a[mid])lx=mid;
                    else rx=mid;
                }
                cout<<bx[min(lx,t)]<<' ';
                continue;
            }
            int lx=n,rx=n+1;
            for(int i=1;i<=n;i++){
                if(a[i]>y){
                    lx=i-1,rx=i;
                    break;
                }
            }
            int c=1,c2=0;
            while(1){
                if(c){
                    if(rx>n)break;
                    int tx=a[rx]-y;
                    r-=tx;
                    y=a[rx];
                    if(r<0)break;
                    if(x[rx]>b){
                        c=0;
                        if(c2)break;
                        c2=1;
                    }
                    else{
                        b+=x[rx];
                        c2=0;
                        rx++;
                    }
                }
                else{
                    if(lx<1)break;
                    int tx=y-a[lx];
                    r-=tx;
                    y=a[lx];
                    if(r<0)break;
                    if(x[lx]>b){
                        c=1;
                        if(c2)break;
                        c2=1;
                    }
                    else{
                        b+=x[lx];
                        c2=0;
                        lx--;
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
/*
6 6
50604295 561489317 407132484 672725037 865257994 243525690
0 16 29 44 45 54
593227089 30 75
*/
