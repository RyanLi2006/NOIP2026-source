#include <bits/stdc++.h>//can't AC T1
using namespace std;
#define int long long
int gcd(int a,int b){
    if(b==0)return a;
    return gcd(b,a%b);
}
int T,C;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);cout.tie(0);
    cin>>C>>T;
    while(T--){
        int a,b;cin>>a>>b;
        if(a>b)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        if(gcd(a,b)==a){
            cout<<b<<"\n";
            continue;
        }
        int c=b-a;
        /*if(c>a){
            cout<<2*c<<"\n";
            continue;
        }*/
        if(C<=9||(C>=13&&C<=15)){
            int x=0;
            int ans1=LLONG_MAX;
            while(x<c){
                int ans=(a+x)*(b+x)/gcd(a+x,b+x);
                ans1=min(ans1,ans);
                x+=1;
            }
            cout<<ans1<<"\n";
        }
        else if(C>=10&&C<=12){
            if(a==1){
                cout<<2<<"\n";
                continue;
            }
            int ans=a*b/gcd(a,b);
            cout<<ans<<"\n";
        }
        else{
            int x=0;
            int ans1=LLONG_MAX;
            while(x<c){
                int ans=(a+x)*(b+x)/gcd(a+x,b+x);
                ans1=min(ans1,ans);
                x+=1;
            }
            cout<<ans1<<"\n";
        }
    }
    return 0;
}
