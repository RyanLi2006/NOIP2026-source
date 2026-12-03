#include<iostream>
using namespace std;
#define int long long
const int maxn=2e5+10,inf=1e17;
int c,t,a,b;
int gcd(int a,int b){
    if(b==0)return a;
    if(a<b)return gcd(b,a);
    return gcd(b,a%b);
}
int ask(int v){
    int p=((a+v-1)/v)*v;
    int q=((b+v-1)/v)*v;
    return p*q/gcd(p,q);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        int ans=a*b/gcd(a,b);
        if(a==b){
            cout<<a<<'\n';
            continue;
        }
        if(abs(a-b)==1){
            cout<<a*b<<'\n';
            continue;
        }
        int df=abs(a-b);
        for(int i=1;i*i<=df;i++){
            if(df%i==0){
                ans=min(ans,ask(i));
                ans=min(ans,ask(df/i));
            }
        }
        cout<<ans<<'\n';
    }
}