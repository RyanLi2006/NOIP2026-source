#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
ll gcd(ll a,ll b){
    if(a<b) swap(a,b);
    a=a%b;
    if(a==0) return b;
    else return gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a<b) swap(a,b);
        ll c=a-b;
        ll ans=0,cnt=0;
        if(a==b){
            cout<<a<<endl;
            continue;
        }
        if(b<=c){
            for(int i=1;i*i<=c;i++){
                if(c%i==0){
                    if(b<=i){
                        cnt=i;
                        break;
                    }
                    else if(b<=(c/i)){
                        cnt=c/i;
                    }
                }
            }
            ans=a+(cnt-b);
        }
        else{
            cnt=b%c;
            if(cnt!=0){
                b=b+c-cnt;
                a=a+c-cnt;
            }
            ans=a*b/gcd(a,b);
        }
        cout<<ans<<endl;
    }
    return 0;
}
