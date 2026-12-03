#include<bits/stdc++.h>
#include<bits/extc++.h>
#define int long long
using namespace std;
using namespace __gnu_pbds;
const int MAXN=1e5+5;
int c,t;
void solve(int a,int b){
    int ans=1e18;
    if(a<=1000&&b<=1000){
        for(int i=0;i<=1e6;i++){
            int d=__gcd(a+i,b+i);
            ans=min(ans,(a+i)*(b+i)/d);
        }
    }else if(b-a<=10000){
        for(int i=0;i<=1e7;i++){
            int d=__gcd(a+i,b+i);
            ans=min(ans,(a+i)*(b+i)/d);
        }
    }else{
        int dif=b-a;
        int h=a%dif;
        h=dif-h;
        a+=h,b+=h;
        int d=__gcd(a,b);
        ans=a*b/d;
    }
    cout<<ans<<'\n';
}
signed main(){

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        int a,b;
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==b){
            cout<<a<<'\n';
        }else if(a==b-1){
            cout<<a*b<<'\n';
        }else if(a==1){
            cout<<b<<'\n';
        }else{
            solve(a,b);
        }
    }

    return 0;
}
