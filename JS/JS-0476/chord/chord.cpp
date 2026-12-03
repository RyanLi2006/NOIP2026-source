#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t;


ll h(ll a,ll b){
    if(a%b==0) return b;
    h(b,a%b);
}

void solve(){
    ll a,b;
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(a==1||b==1||b-a==1){
        cout<<a*b<<endl;
        return ;
    }

    if(b%a==0){
        cout<<b<<endl;
        return;
    }
    ll ans;

    if(a%10==0&&b%10==0){
           ll na=a,nb=b;
           while(na%10==0){
            na/=10;
           }
           while(nb%10==0){
            nb/=10;
           }
        ans=na*nb*(b/nb);
        ans=min(a*b,ans);
        cout<<ans<<endl;
        return;
    }

    ll xy=b-a;
    ll na,nb;
    if(xy>a){
        for(int i=xy/a;i>=1;i--){
        ll up=xy-i*a;
        ll down=i;
        if(up%down==0){
            ans=(b+up/down);
            break;
        }
      }
    }else {
    na=(a/xy+1)*xy;
    nb=(b/xy+1)*xy;
    ans=(na*nb)/h(na,nb);
    }
    cout<<ans<<endl;
    return ;

}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--) solve();
    fclose(stdin);
    fclose(stdout);
    return 0;
}
