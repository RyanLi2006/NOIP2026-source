#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=2e5+10;
int c,tt;int n,q;
int a[N];ll s[N],st[N][21],st2[N][21];
ll x[N];int lg[N];//ll zz[N];
int b,y;ll t;int L,R;int fail[N];
signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>tt;
    while(tt--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];s[i]=s[i-1]+a[i];
            st[i][0]=a[i]-s[i-1];//zz[i]=a[i]-s[i-1];
        }for(int i=0;i<=n+1;i++){
            fail[i]=0;
        }
        for(int i=1;i<=n;i++){
            st2[i][0]=a[i]-(s[n]-s[i]);
        }
        lg[1]=0;
        for(int i=2;i<=n;i++){
            lg[i]=lg[i>>1]+1;
        }
        for(int i=1;i<=n;i++) cin>>x[i];
        int z=log2(n);
        //for(int i=1;i<=n;i++) cout<<zz[i]<<' ';cout<<'\n';
        for(int j=1;j<=z;j++){
            for(int i=1;i+(1<<j)-1<=n;i++){
                st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
                st2[i][j]=max(st2[i][j-1],st2[i+(1<<j-1)][j-1]);
                //cout<<i<<' '<<j<<' '<<st[i][j]<<'\n';
            }
        }
        for(int z=1;z<=q;z++){
            cin>>b>>y>>t;
            if(y>x[n]){
                cout<<b<<' ';
                continue;
            }
            ll nb=b;
            int np=lower_bound(x+1,x+1+n,y)-x;
            if(x[np]-y>t){
                cout<<nb<<' ';continue;
            }
            t-=(x[np]-y);
            bool dir=0;
            if(nb>=a[np]){
                dir=0;L=R=np;
                nb+=a[np];
            }
            else{
                if(np==1){
                    cout<<nb<<' ';continue;
                }
                if(x[np]-x[np-1]>t){
                    cout<<nb<<' ';continue;
                }
                t-=(x[np]-x[np-1]);
                if(a[np-1]>nb){
                    cout<<nb<<' ';continue;
                }else{
                    dir=1;
                    L=R=np-1;nb+=a[np-1];
                    np--;
                }
            }
            //cout<<dir<<' '<<np<<' '<<nb<<' '<<t<<'\n';
            while(t>0){
                //cout<<dir<<' '<<np<<' '<<nb<<' '<<t<<'\n';
                if(dir==0){//you
                    if(np==n||R==n) break;
                    if(np==0) break;
                    if(x[R]-x[np]>=t) break;
                    int l=R,r=n;
                    while(l<r){
                        int mid=(l+r+1)>>1;
                        int k=lg[mid-R];
                        //ll tmp=0;
                        ll tmp=max(st[R+1][k],st[mid-(1<<k)+1][k]);
                        tmp+=s[R];
                        if((x[mid]-x[np])<=t&&nb>=tmp){
                            l=mid;
                        }else r=mid-1;
                    }
                    if(fail[l+1]==z) break;
                    fail[l+1]=z;
                    nb=nb+(s[l]-s[R]);
                    t-=x[l+1]-x[np];
                    np=l+1;R=l;
                    dir=1;
                }else {
                    if(np==n+1) break;
                    if(np==1||L==1) break;
                    if(x[np]-x[L]>=t) break;
                    int l=1,r=L;
                    while(l<r){
                        int mid=(l+r)>>1;
                        int k=lg[L-mid];
                        ll tmp=max(st2[mid][k],st2[L-(1<<k)][k]);
                        tmp+=(s[n]-s[L]);
                        //cout<<mid<<' '<<tmp<<'\n';
                        if(x[np]-x[mid]<=t&&nb>=tmp){
                            r=mid;
                        }else l=mid+1;
                    }
                    if(fail[l-1]==z) break;
                    fail[l-1]=z;
                    nb=nb+(s[L-1]-s[l-1]);
                    t-=x[np]-x[l-1];
                    np=l-1;L=l;
                    dir=0;
                }
            }
            //cout<<1<<' '<<nb<<' '<<t<<' '<<np<<'\n'<<'\n';
            cout<<nb<<' ';
        }cout<<'\n';
    }
    return 0;
}
/*
0 1
8 9
64 16 4 1 2 8 32 128
1 2 3 4 6 7 8 9
 1 5 1
 1 5 2
 1 5 3
 1 5 4
 1 5 5
 1 5 6
 1 5 7
 1 5 8
 1 5 9

1 5 17

0 1
 6 1
 5 6 8 5 7 1
 -5 -2 1 4 7 9
 6 0 10


0 1
6 6
30 2 1 1 1 1
-6 -4 -2 0 2 4
27 -1 4
27 -1 5
27 -1 6
26 -1 1000
27 -1 1000
28 -1 1000
*/
