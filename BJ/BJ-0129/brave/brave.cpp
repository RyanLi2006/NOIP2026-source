#include<bits/stdc++.h>
using namespace std;
long long a[500005],x[500005];
long long C,T,n,q,l,r,mid,b,y,R,t,op;
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    while(q--){
        cin>>b>>y>>R;
        l=1,r=n;
        while(l<=r){
            mid=(l+r)/2;
            if(x[mid]<y) l=mid+1;
            else r=mid-1;
        }
        l--;r++;
        t=R-x[r]+y;
        op=1;
        while(t>=0){
    //cout<<l<<' '<<r<<' '<<b<<' '<<t<<' '<<op<<endl;
            if(op==0){
                if(l<=0)break;
                if(b>=a[l]){
                    b+=a[l];
                    t-=x[l]-x[l-1];
                    l--;
                }
                else if(b<a[l]){
                    t-=x[r]-x[l];
                    if(b<a[r]) t=-1;
                    op=1;
                }
            }
            else if(op==1){
                if(r>=n+1)break;
                if(b>=a[r]){
                    t-=x[r+1]-x[r];
                    b+=a[r];
                    r++;
                }
                else if(b<a[r]){
                    t-=x[r]-x[l];
                    if(b<a[l]) t=-1;
                    op=0;
                }
            }
        }
        cout<<b;
        if(q!=0) cout<<' ';
    }
    for(int i=1;i<=n;i++) a[i]=0;
    for(int i=1;i<=n;i++) x[i]=0;
    cout<<endl;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--) solve();
    return 0;
}
