#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=1e5+5;
int c,t,n,q,a[N],p[N];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
   cin>>c>>t;
   while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>p[i];
        for(int i=1;i<=q;i++){
            
            int b,y,r,op=1;
            cin>>b>>y>>r; 
            int pos=lower_bound(p,p+1+n,y)-p;
            if(y!=p[pos]) r=r-(p[pos]-y);
            y=max(pos,1ll*1);
            int last=0,bj=1;
            int x=min(1ll*1,y-1);
            if(y>n){
                cout<<b<<' ';
                continue;
            }
            while(r){
                if(op==1){
                    int yy=y;
                    if(b>=a[y]){
                        b+=a[y],y++;
                        if(y==n+1) break;
                    }
                    else op=0;
                    if(bj==0) r=r-abs(p[y]-last);
                    bj=0;
                    last=p[yy];
                    if(r<0) break;
                    
                }
                else{
                    int xx=x;
                    if(b>=a[x]){
                        b+=a[x],x--;
                        if(x==0) break;
                    }
                    else op=1;
                    r=r-abs(p[x]-last);
                    last=p[xx];
                    if(r<0) break;
                }
            }
           cout<<b<<' ';
        }
       cout<<endl;
    }
    return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/