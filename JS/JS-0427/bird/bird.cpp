#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll M = 1e9+7;
const int N = 5005;
int a[N];
ll c,t;
ll n,p;
ll ans = 0;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ans = 0;
        if(c == 1){
            cin>>n>>p;
            ll sum = 0;
            for(int i=1;i<=n;i++){
                cin>>a[i];
                sum+=a[i];
            }
            for(int i=1;i<=sum;i++){
                p+=p*p%M;
            }

            cout<<p<<endl;
            }
        }
    }
    return 0;
}
