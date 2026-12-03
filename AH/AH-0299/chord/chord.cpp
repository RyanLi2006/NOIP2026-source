#include<bits/stdc++.h>
using namespace std;
#define int long long
int h[1000005];
void work(int n){
    h[0] = 0;
    int i;
    for(i = 1;i*i<=n;i++){
        if(n%i){
            continue;
        }
        h[++h[0]] = i;
    }
    for(i--;i;i--){
        if(i*i == n || n%i){
            continue;
        }
        h[++h[0]] = n/i;
    }
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b){
            swap(a,b);
        }
        if(a == b){
            cout<<a<<"\n";
            continue;
        }
        work(b-a);
        int ans;
        ans = 9e18;
        for(int i = 1;i<=h[0];i++){
            int newa,newb,d;
            newa = ceil(1.0*a/h[i])*h[i];
            d = newa-a;
            newb = b+d;
            ans = min(ans,newa/h[i]*newb);
        }
        cout<<ans<<"\n";
    }
    return 0;
}
