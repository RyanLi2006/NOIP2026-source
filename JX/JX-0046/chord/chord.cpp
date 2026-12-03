#include <bits/stdc++.h>
#define int long long
#define endl '\n'
using namespace std;
const int mod=998244353;
const int N=2e5+5;
int c,n,m,a,b,cnt,ans;
int f[N];
void solve(){
    cin>>a>>b;
    if(a==b){
        cout<<a<<endl;
        return;
    }
    if(a>b)swap(a,b);
    if(a==1){
        cout<<b<<endl;
        return;
    }
    if(b-a==1){
        cout<<a*b<<endl;
        return;
    }
    if(b%a==0){
        cout<<b<<endl;
        return;
    }
    ans=a*b/(int)__gcd(a,b);
    int x=b-a;
    for(int i=1;i<=sqrt(x);i++){
        if(x%i==0){
            int y=x/i;
            int res=(a+y-a%y)*(a+2*y-a%y)/y;
            if(res>b)ans=min(ans,res);
            y=i;
            res=(a+y-a%y)*(a+2*y-a%y)/y;
            if(res>b)ans=min(ans,res);
        }
    }
    cout<<ans<<endl;
}
/*
I saw Song Zihao,but where is Rong Rong?
*/
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    int t=1;
    cin>>c>>t;
    while(t--){
        solve();
    }
    return 0;
}
