#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7;

int c,T;
int n,p;
int a[5010];

void solve(){
    cin>>n>>p;
    int cnt=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        if(a[i]==0)cnt++;
    }
    if(c==1){
        if(n==1){
            if(cnt==0){
                cout<<(p+1)%MOD<<'\n';
                return ;
            }
            else{
                cout<<p<<'\n';
                return ;
            }
        }
        if(n==2){
            if(cnt==0){
                cout<<(p*2)%MOD<<'\n';
            }
            if(cnt==1){
                cout<<(((((1+p+1+p*p)%MOD+p+p)%MOD+p+p*p)%MOD+p*p)%MOD+p*p)%MOD<<'\n';
            }
            if(cnt==2){
                cout<<((((((1+p+1+p*p)%MOD+p+p)%MOD+p+p*p)%MOD+p*p)%MOD+p*p)%MOD+2)%MOD<<'\n';
            }
            return ;
        }
        if(n==3){
            int ans=0;
            ans=p+p+p;
            ans%=MOD;
            ans+=p+p+(p*p)%MOD;
            ans%=MOD;
            ans+=p+p+((p*p)%MOD*p)%MOD;
            ans%=MOD;
            ans+=p+(p*p)%MOD+(p*p)%MOD;
            ans%=MOD;
            ans+=p+(p*p)%MOD+((p*p)%MOD*p)%MOD;
            ans%=MOD;
            ans+=p+((p*p)%MOD*p)%MOD+((p*p)%MOD*p)%MOD;
            ans%=MOD;
            ans+=(p*p)%MOD+(p*p)%MOD+(p*p)%MOD;
            ans%=MOD;
            ans+=(p*p)%MOD+(p*p)%MOD+((p*p)%MOD*p)%MOD;
            ans%=MOD;
            ans+=((p*p)%MOD*p)%MOD+((p*p)%MOD*p)%MOD+(p*p)%MOD;
            ans%=MOD;
            ans+=((p*p)%MOD*p)%MOD+((p*p)%MOD*p)%MOD+((p*p)%MOD*p)%MOD;
            ans%=MOD;
            if(cnt==0){
                cout<<ans<<'\n';
                return ;
            }
             ans+=1+p+p;
                ans%=MOD;
                ans+=1+p+(p*p)%MOD;
                ans%=MOD;
                ans+=1+1+((p*p)%MOD*p)%MOD;
                ans%=MOD;
                ans+=1+(p*p)%MOD+(p*p)%MOD;
                ans%=MOD;
                ans+=1+(p*p)%MOD+((p*p)%MOD*p)%MOD;
                ans%=MOD;
                ans+=1+((p*p)%MOD*p)%MOD+((p*p)%MOD*p)%MOD;
                ans%=MOD;
            if(cnt==1){
               
                cout<<ans<<'\n';
                return ;
            }
            ans+=1+1+p;
            ans%=MOD;
            ans+=1+1+(p*p)%MOD;
            ans%=MOD;
            ans+=1+1+((p*p)%MOD*p)%MOD;
            ans%=MOD;
            if(cnt==2){
                cout<<ans<<'\n';
                return ;
            }
            ans+=3;
            ans%=MOD;
            cout<<ans<<'\n';
            return ;
        }
    }
    return ;
}

signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--)solve();
    return 0;
}