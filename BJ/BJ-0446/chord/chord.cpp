#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
ll c,t,a,b;
bool isprime(ll x){
    if(x < 2){
        return false;
    }
    else if(x == 2){
        return true;
    }
    else{
        for(ll i = 2;i * i <= x;i++){
            if(x % i == 0){
                return false;
            }
        }
        return true;
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a == b){
            cout<<a<<endl;
        }
        else if(max(a - b,b - a) == 1){
            cout<<a * b<<endl;
        }
        else if(isprime(max(a - b,b - a)) == true){
            for(ll i = 0;i <= max(a,b);i++){
                if((max(a,b) + i) % (min(a,b) + i) == 0){
                    cout<<max(a,b) + i<<endl;
                    break;
                }
            }
        }
        else if(max(a,b) % min(a,b) == 0){
            cout<<max(a,b)<<endl;
        }
        else{
            for(ll i = 0;i * i <= max(a,b);i++){
                if((max(a,b) + i) % (min(a,b) + i) == 0){
                    cout<<max(a,b) + i<<endl;
                    break;
                }
            }
        }
    }
    return 0;
}
