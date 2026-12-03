#include<bits/stdc++.h>
#define int long long
using namespace std;
int T,n,q,b,y,t,c,a[2500],x[2500],d[2]={-1,1};
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        x[0]=-1e11;
        while(q--){
            cin>>b>>y>>t;
            if(y>x[n]) {
                cout<<b<<' ';
                continue;
            }
            int nt=0,np=0,nd=1,nl,nr;//nd:1->;0<-
            for(int i=n;i>=1;i--){
                // cout<<"dhuhegd     "<<y<<' '<<x[i]<<' '<<x[i-1]<<endl;
                if(x[i]>=y&&x[i-1]<y){
                    // cout<<T<<' '<<q<<' '<<x[i]<<' '<<x[i-1]<<endl;
                    np=i;
                    nt=x[i]-y;
                }
            }
            nl=np-1;
            nr=np;
            while(nt<=t){
                // cout<<np<<' '<<nt<<' '<<b<<endl;
                if(b<a[nr]&&b<a[nl]) break;
                if(np>n||np<1) break;
                if(a[np]<=b) {
                    b+=a[np];
                    np+=d[nd];
                    nt+=abs(x[np]-x[np-d[nd]]);
                    if(nd==1) nr=np;
                    else nl=np;
                } else {
                    nd=(nd+1)%2;
                    
                    if(nd==0) {nt+=abs(x[np]-x[nl]);np=nl;}
                    else {nt+=abs(x[np]-x[nr]);np=nr;}
                }
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}