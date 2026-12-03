#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll C,T,n,q,a[500005],pos[500005];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>C>>T;
    for(int i=1;i<=T;i++){
        cin>>n>>q;
        for(int i=1;i<=n+2;i++) pos[i]=0;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>pos[i];
        while(q--){
            ll b,y,t;
            cin>>b>>y>>t;
            //cout<<b<<' '<<y<<' '<<t<<'\n';
            ll ans=b,l=0,r=0;
            r=lower_bound(pos+1,pos+n+1,y)-pos;
            if(r==n+1){cout<<b<<' ';continue;}
            l=r-1;
            ll flag=1,cur=y;
            a[0]=a[n+1]=1e18;
            while(flag){
                if(b<a[r]&&b<a[l]){flag=0;break;}
                while(b>=a[r]&&r<=n){
                    //cout<<pos[r]<<' '<<cur<<' '<<t<<'\n';
                    t-=pos[r]-cur,cur=pos[r];
                    if(t<0) break;
                    b+=a[r],r++;
                }
                if(r==n+1||t<0) break;
                while(b>=a[l]&&l>=1){
                    //cout<<pos[l]<<' '<<cur<<' '<<t<<'\n';
                    t-=cur-pos[l],cur=pos[l];
                    if(t<0) break;
                    b+=a[l],l--;
                }
                if(l==0||t<0) break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
//diff -ZB brave.out brave.ans

