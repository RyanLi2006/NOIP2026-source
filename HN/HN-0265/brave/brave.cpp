#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","r",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        int n,q,a[200005],x,b,y,r,mi=9999999,ma=0,d[10000005]={0};
        cin>>n>>q;
        for(int j=1;j<=n;j++){
            cin>>a[j];
        }
        for(int j=1;j<=n;j++){
            cin>>x;
            d[x]=a[j];
            mi=min(mi,x);
            ma=max(ma,x);
        }
        for(int j=1;j<=q;j++){
            cin>>b>>y>>r;
        }
        for(;;){
            if(r<0||y>ma||y<mi){
                break;
            }
            y++;
            r--;
            if(d[r]<=b){
                b++;
            }
        }
        cout<<b<<endl;
    }
    return 0;
}
