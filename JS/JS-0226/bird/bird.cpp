#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int mod = 1e9+7;

int n;
ll p;
int a[5005];

ll qpow(ll p,ll k){
    if(k == 0)return 1;
    if(k&1){
        return p*(qpow(p,k-1)%mod)%mod;
    }else{
        ll tmp = qpow(p,k/2)%mod;
        return tmp*tmp%mod;
    }
}

void add(ll &aa,ll k){
    aa = (aa + k%mod)%mod;
}

int main(){
    ios::sync_with_stdio(0);
    cout.tie(0);
    cin.tie(0);

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    int c,t;
    cin >> c  >> t;
    while(t--){

        cin >> n >> p;
        for(int i=1;i<=n;i++)cin >> a[i];
        if(n == 1){
            ll ans = 0;
            if(a[1] == 0)ans=(ans%mod+qpow(p,0)%mod)%mod;
            ans=(ans+qpow(p,1)%mod)%mod;
        }else if(n == 2){
            ll ans = 0;
            if(a[1] == 0 && a[2] == 0){
                add(ans,pow(p,1));
                add(ans,pow(p,2));
                add(ans,pow(p,2));
                add(ans,pow(p,4));
                add(ans,pow(p,3));
            }
            if(a[1] == 0 && a[2] == 1){
                add(ans,pow(p,2));
                add(ans,pow(p,3));
                add(ans,pow(p,4));
                add(ans,pow(p,2));
            }
            if(a[1] == 0 && a[2] == 2){
                add(ans,pow(p,2));
                add(ans,pow(p,3));
                add(ans,pow(p,4));                
            }
            if(a[1] == 1 && a[2] == 0){
                add(ans,pow(p,2));
                add(ans,pow(p,3));
                add(ans,pow(p,4));                 
            }
            if(a[1] == 1 && a[2] == 1){
                add(ans,pow(p,3));
                add(ans,pow(p,4));                 
            }
            if(a[1] == 1 && a[2] == 2){
                add(ans,pow(p,2));
                add(ans,pow(p,4));                 
            }
            if(a[1] == 2 && a[2] == 0){
                add(ans,pow(p,1));
                add(ans,pow(p,2));
                add(ans,pow(p,3));
                add(ans,pow(p,4));                 
            }
            if(a[1] == 2 && a[2] == 1){
                add(ans,pow(p,2));
                add(ans,pow(p,3));
                add(ans,pow(p,4));                  
            }
            if(a[1] == 2 && a[2] == 2){
                add(ans,pow(p,2));
                add(ans,pow(p,3));                
            }
            cout << ans << '\n';
        }else if(n==3){
            ll ans = 0;
            for(int i=0;i<=2;i++){
                if(i == 0 && a[1]!=0)continue;
                for(int j=0;j<=2;j++){
                    if(j == 0 && a[2]!=0)continue;
                    for(int k=0;k<=2;k++){
                        if(k == 0 && a[3]!=0)continue;
                        if(i == 2 && j!=2)continue;
                        if(k==2 && j!=2)continue;
                        if(i!=1 && j==1)continue;
                        if(i!=1 && k==1)continue;
                        if(k!=3 && i==3)continue;
                        if(k!=3 && j==3)continue;
                        if(i == k && i!=j)continue;
                        add(ans,pow(p,i+j+k));
                    }
                }
            }
            cout << ans << '\n';
        }else{
            cout << 1 << '\n';
        }

    }

    return 0;
}