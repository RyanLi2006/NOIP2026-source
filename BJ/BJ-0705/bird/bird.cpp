#include<bits/stdc++.h>
using namespace std;
const int N=5010;
#define ll long long
ll a[N];
const ll mod=1e9+7;
int b[N];
struct yi{
    int a;
    ll b;
}c[N];
int n;
ll p;
ll t[N];
ll qi[N];
int f[N][2];
int l;
bool check(int l,int r){
    for(int i=l;i<=r;i++){
        if(b[i]==0){
            continue;
        }
        if(b[i]<i){
            for(int j=b[i];j<=i;j++){
                if(b[j]>=i || b[j]==0) return 0;
            }
        }
        if(i<b[i]){
            for(int j=i;j<=b[i];j++){
                if(b[j]<=i || b[j]==0) return 0;
            }
        }
    }
    return 1;
}
ll ans=0;
ll poww(ll a,int b){
    ll cnt=1;
    while(b){
        if(b%2==1) cnt=cnt*a%mod;
        a=a*a%mod;
        b/=2;
    }
    return cnt;
}
void solve(int l){
    if(l>n){
        if(check(1,n)){
            int cnt=0;
            for(int i=1;i<=n;i++){
                    //cout << b[i] << ' ';
                cnt+=b[i];
            }
            //cout <<"\n";
            ans=(ans+poww(p,cnt))%mod;
        }
        return ;
    }
    /**/if(a[l]==0){
        b[l]=0;
        solve(l+1);
    }
    for(int i=1;i<=n;i++){
        b[l]=i;
        solve(l+1);
    }
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int C,T;
    cin >> C >> T;
    while(T--){
        cin >> n >> p;
        for(int i=1;i<=n;i++){
            cin >> a[i];
        }
        if(n==1){
            ans=p;
            if(a[1]!=1) ans=(poww(p,a[1])+ans)%mod;
            cout << ans << "\n";
            continue;
        }
        if(n==2){
            ans=poww(p,2)+poww(p,3)+poww(p,4);
            ans%=mod;
            if(a[1]==2 && a[2]==1) ans=(ans+poww(p,3))%mod;
            if(a[1]==0){
                ans=(ans+poww(p,2))%mod;
                if(a[2]!=2) ans=(poww(p,a[2])+ans)%mod;
            }
            if(a[2]==0){
                ans=(ans+poww(p,1))%mod;
                if(a[1]==2) ans=(poww(p,a[1])+ans)%mod;
            }
            cout << ans%mod << "\n";
            continue;
        }
        /*if(n==3){
            ans=0;
            solve(1);

        }*/
        //if(C==3){
            ans=0;
            solve(1);
            int cnt=0;
            for(int i=1;i<=n;i++){
                b[i]=a[i];
                cnt+=a[i];
            }
            if(!check(1,n)) ans=(ans+poww(p,cnt))%mod;
            cout << ans << "\n";
            continue;
        //}

    }
    return 0;
}
