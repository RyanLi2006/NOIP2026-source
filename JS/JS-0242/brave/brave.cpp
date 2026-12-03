#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int c,t;
int n,q;
int a[500005],x[500005];
int y;
ll r,b;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;++i){
            cin>>a[i];
        }
        for(int i=1;i<=n;++i){
            cin>>x[i];
        }
        while(q--){
            cin>>b>>y>>r;
            if(y>x[n]){
                cout<<b<<' ';continue;
            }
            int pos=lower_bound(x+1,x+n+1,y)-x;
            int f=1,lx=pos-1,rx=pos;
            if(c<=25){
                while(r){
                    if(b<a[lx]&&b<a[rx])break;
                    if(f==1){
                        if(r<x[rx]-y)break;
                        else r-=x[rx]-y;
                        y=x[rx];
                        if(b>=a[rx]){
                            b+=a[rx];rx++;
                            if(rx>n)break;
                        }
                        else{
                            f=0;
                            if(lx<=0)break;
                        }
                    }else{
                        if(r<y-x[lx])break;
                        else r-=y-x[lx];
                        y=x[lx];
                        if(b>=a[lx]){
                            b+=a[lx];lx--;
                            if(lx<=0)break;
                        }
                        else{
                            f=1;
                            if(rx>n)break;
                        }
                    }
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}