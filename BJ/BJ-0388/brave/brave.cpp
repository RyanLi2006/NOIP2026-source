#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r,dft[N],pst;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        while(q--){
            memset(dft,0,sizeof(dft));
            cin>>b>>y>>r;
            pst=n+1;
            ll lb=0;
            for(int i=1;i<=n;i++)if(x[i]>y){
                pst=i;
                break;
            }
            ll face=1;
            while(r>0){
                if(face){
                    while(dft[pst])pst++;
                    r-=x[pst]-y;
                }
                else{
                    while(dft[pst])pst--;
                    r-=y-x[pst];
                }
                if(pst==0||pst>=n+1)break;
                if(r<0)break;
                y=x[pst];
                if(b>=a[pst]){
                    b+=a[pst];
                    dft[pst]=1;
                    lb=0;
                }else{
                    face=(face+1)%2;
                    if(!face){
                        pst--;
                    }
                    lb++;
                }
                if(lb>=2)break;
            }
            cout<<b<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
