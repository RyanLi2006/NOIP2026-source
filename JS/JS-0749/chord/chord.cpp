#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(b<a)swap(a,b);
        if(a==b){
            cout<<a<<"\n";
            continue;
        }
        ll p=0,q=b-a;
        if(a>q){
            p=((a-1)/q+1)*(q);
        }else{
            for(ll i=1;i*i<=q;i++){
                if(q%i!=0){
                    continue;
                }
                if(i>=a){
                    p=i;
                    break;
                }
                if(q/i>=a){
                    p=q/i;
                }
            }
        }
        //cout<<p<<" "<<q<<" ";
        cout<<p*(p+q)/__gcd(p,q)<<"\n";
    }
    return 0;
}
