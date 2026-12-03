#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t,a,b;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0){
            cout<<a<<'\n';
            continue;
        }
        ll diff=a-b;
        if(diff>b){
            ll res=diff;
            for(ll i=2;i<=sqrt(diff);i++){
                if(diff%i==0){
                    if(i<b&&diff/i>b){
                        res=diff/i;
                    }
                    if(i>b){
                        res=i;
                        break;
                    }
                    
                }
            }
            cout<<res-b+a<<'\n';
        }else{
            if(a%diff==0){
                cout<<a*b/__gcd(a,b)<<'\n';
            }
            else{
                a=diff*(a/diff+1);
                b=diff*(b/diff+1);
                cout<<a*b/__gcd(a,b)<<'\n';
            }
        }
    }
    return 0;
}