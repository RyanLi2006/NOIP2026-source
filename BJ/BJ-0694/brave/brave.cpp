#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll a[500010],p[500010];
ll pos(ll mw,ll mw2,ll cx,ll y){
    if(cx)return p[mw2]-y;
    else return y-p[mw];
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0),cout.tie(0);
    ll c,T,n,q,x,y,z,cnt,mw,mw2,cx,cnt2;
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i];
        for(int i=1;i<=n;i++)cin>>p[i];
        while(q--){
            cin>>x>>y>>z;
            cnt=y;mw=lower_bound(p+1,p+n+1,y)-p,mw2=mw+1,cx=1;
            while(z>0&&mw2<=n&&mw>0){
                cnt2=pos(mw,mw2,cx,y);
                if(z-cnt2>=0){
                    y=((cx)?p[mw2]:p[mw]);
                    if(x<((cx)?a[mw2]:a[mw])){ cx^=1; }
                    else{
                        if(cx)x+=a[mw2],mw2++;
                        else x+=a[mw],mw--;
                    }
                }
                z-=cnt2;
                if(x<a[mw]&&x<a[mw2])break;
                // cout<<x<<" "<<z<<" "<<a[mw]<<" "<<a[mw2]<<" "<<cx<<"\n";
            }
            cout<<x<<" ";
        }
        cout<<"\n";
    }
    return 0;
}
//rp++;