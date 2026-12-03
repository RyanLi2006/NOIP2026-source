#include <bits/stdc++.h>
using namespace std;
#define int long long
int C,T,n,q,b,y,r;
inline void slvA(){
    pair<int,int> a[2005],aa[2005];
    for(int i=1;i<=n;i++) cin>>aa[i].second;
    for(int i=1;i<=n;i++) cin>>aa[i].first;
    sort(aa+1,aa+1+n);
    while(q--){
        for(int i=1;i<=n;i++) a[i]=aa[i];
        cin>>b>>y>>r;
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(a[i].first>y){
                cnt=i;
                break;
            }
        }int dir=1;
        while(r--){
            y+=dir;
            if(y==a[cnt].first){
                if(b<a[cnt].second){
                    dir=-dir;
                    cnt+=dir;
                }else{
                    b+=a[cnt].second;
                    a[cnt].second=0;
                    cnt+=dir;
                }
            }
            if(cnt==0||cnt>n) break;
        }cout<<b<<' ';
    }
    return;
}inline void slvB(){
    pair<int,int> a[2005],aa[2005];
    for(int i=1;i<=n;i++) cin>>aa[i].second;
    for(int i=1;i<=n;i++) cin>>aa[i].first;
    sort(aa+1,aa+1+n);
    while(q--){
        for(int i=1;i<=n;i++) a[i]=aa[i];
        cin>>b>>y>>r;
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(a[i].first>y){
                cnt=i;
                break;
            }
        }int dir=1;
        while(r>=0){
            r-=llabs(a[cnt].first-y);
            y=a[cnt].first;
            if(r<0) break;
            else{
                if(b>=a[cnt].second){
                    b+=a[cnt].second;
                    a[cnt].second=0;
                    cnt+=dir;
                }else{
                    dir=-dir;
                    cnt+=dir;
                }
            }
        }cout<<b<<' ';
    }
    return;
}
bool check(int x,int bb,int tme){
    if(tme-y<=r&&bb<=b) return true;
    else return false;
}
inline void slvC(){
    pair<int,int> a[200005];
    for(int i=1;i<=n;i++) cin>>a[i].second;
    for(int i=1;i<=n;i++) cin>>a[i].first;
    sort(a+1,a+1+n);
    int ans[200005];
    ans[1]=a[1].second;
    int cnt=ans[1];
    for(int i=2;i<=n;i++){
        if(a[i].second>cnt) ans[i]=max(ans[i-1],a[i].second-cnt);
        else ans[i]=max(ans[i-1],a[i].second);
        cnt+=a[i].second;
    }while(q--){
        cin>>b>>y>>r;
        int aans=0;
        int l=1,r=n,mid=(l+r)>>1;
        while(l<=r){
            mid=(l+r)>>1;
            if(check(mid,ans[mid],a[mid].first)) aans=mid,l=mid+1;
            else r=mid-1;
        }cout<<aans<<' ';
    }
    return;
}
inline void slv(){
    cin>>n>>q;
    if(C<=2||C==4||C==5|C==6){
        slvA();
        return;
    }else if(C<=9){
        slvB();
        return;
    }
    if(C>=15&&C<=17){
        slvC();
        return;
    }
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--){
        slv();
        cout<<'\n';
    }
    return 0;
}