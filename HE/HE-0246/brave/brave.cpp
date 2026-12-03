#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio();
    cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        int n,q;
        cin>>n>>q;
        int a[n+1],x[n+1];
        for(int y=1;y<=n;y++) cin>>a[y];
        for(int y=1;y<=n;y++) cin>>x[y];
        for(int c=1;c<=q;c++){
            int b,y,r;
            cin>>b>>y>>r;
            bool pos=1;
            int tempa[n+1];
            int tempx[n+1];
            for(int y=1;y<=n;y++) tempa[y]=a[y];
            for(int y=1;y<=n;y++) tempx[y]=x[y];
            int temptime=0;
            while(temptime<=r){
                for(int d=1;d<=n;d++){
                    if(y==tempx[d]){
                        if(tempa[d]<=b){
                            b+=a[d];
                            tempa[d]=0x7fffffff;tempx[d]=0x7fffffff;
                        }
                        else{
                            pos=(!pos);
                        }
                    }
                }
                if(pos!=0){
                    y++;
                    temptime++;
                }
                else{
                    y--;
                    temptime++;
                }
            }
            if(c==q) cout<<b;
            else cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
/*never let you go
that's why i did them all
for a chance at least
to leave in your way*/