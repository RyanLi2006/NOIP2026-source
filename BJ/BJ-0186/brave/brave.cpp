#include <bits/stdc++.h>
using namespace std;
#define LL long long

#define N 500007

namespace RTA{
    int n,a[N],x[N];
    void main(){
        int q;
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--){
            int y,dir=1;LL b,r;
            cin>>b>>y>>r;
            int p=upper_bound(x+1,x+n+1,y)-x;
            if(p==n+1||x[p]-y>r||(a[p]>b && a[p-1]>b)) {cout<<b<<' ';continue;}
            r-=x[p]-y;y=x[p];
            int L=p,R=p;
            if(a[p]>b){
                if(p==1||x[p]-x[p-1]>r) {cout<<b<<' ';continue;}
                dir=-1;
                L=R=p-1;r-=x[p]-x[p-1];y=x[p-1];p--;
            }
            b+=a[p];
            while(1){
                if(dir>0){
                    if(R==n||x[R+1]-x[R]>r) {cout<<b<<' ';break;}
                    r-=x[R+1]-x[R];
                    if(a[R+1]>b){
                        dir=-dir;
                        if(x[R+1]-x[L]>r) {cout<<b<<' ';break;}
                        r-=x[R+1]-x[L];
                    }
                    else R++,b+=a[R];
                }else{
                    if(L==1||x[L]-x[L-1]>r) {cout<<b<<' ';break;}
                    r-=x[L]-x[L-1];
                    if(a[L-1]>b){
                        dir=-dir;
                        if(x[R]-x[L-1]>r) {cout<<b<<' ';break;}
                        r-=x[R]-x[L];
                    }
                    else L--,b+=a[L];
                }
            }
        }
        cout<<'\n';
    }
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);

    int c,t;
    cin>>c>>t;
    while(t--) RTA::main();

    return 0;
}