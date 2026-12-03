#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,a,b,ans=1e18;
int gcd(int a,int b){
    while(b!=0){
        int t=a%b;
        a=b;
        b=t;
    }
    return a;
}
void solve(){
    ans=1e18;
    cin>>a>>b;
    ans=min(ans,a*b/gcd(a,b));
    if(a>b)swap(a,b);
    int ba=b-a;
    if(ba==0){
        cout<<a<<endl;
        return;
    }
    //cout<<ba<<endl;
    for(int k=1;k<=sqrt(ba);k++){
        if(ba%k!=0)continue;
        int kba=ba/k;
        int kb=-1,l=1,r=1e9;
        while(l<=r){
            int mid=(l+r)>>1;
            if(k*mid-b==k*(mid-kba)-a&&k*mid-b>0&&k*(mid-kba)-a>0){
                if(k*mid-b>0)kb=mid;
                r=mid-1;
            }else l=mid+1;
        }
        int ka=kb-kba;
        if(kb!=-1)ans=min(ans,k*ka*kb);
        if(k*k==ba)continue;
        int k2=ba/k;
        kba=k;
        kb=-1,l=1,r=1e9;
        while(l<=r){
            int mid=(l+r)>>1;
            if(k2*mid-b==k2*(mid-kba)-a&&k2*mid-b>0&&k2*(mid-kba)-a>0){
                if(k2*mid-b>0)kb=mid;
                r=mid-1;
            }else l=mid+1;
        }
        ka=kb-kba;
        if(kb!=-1)ans=min(ans,k2*ka*kb);
    }
    cout<<ans<<endl;
    return;
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
