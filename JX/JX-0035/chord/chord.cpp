#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll mgcd(ll a,ll b){
    return a*b/__gcd(a,b);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    //int cnttime = 0;
    while(t--){
        ll a,b;
        cin>>a>>b;
        if(a<b){
            swap(a,b);
        }if(a == b || b == 1){
            cout<<a<<"\n";
            continue;
        }
        ll c = a-b;
        ll a2,b2;
        if(c<b){
            ll cnt = a/c+(a%c != 0);
            a2 = c*cnt;
            b2 = b+a2-a;
        }if(c>b){
            ll cnt = c;
            for(ll i = 2;i*i<=c;i++){
                    //cnttime++;
                if(c%i == 0){
                    if(i>=b){
                        //cout<<i<<"??";
                        cnt = min(cnt,i);
                        //break;
                    }if(c/i >= b){
                        //cout<<c/i<<"??";
                        cnt = min(cnt,c/i);
                    }
                }
            }
            b2 = cnt;
            a2 = a+b2-b;
        }
        //<<a2<<" "<<b2<<endl;
        ll ans = mgcd(a2,b2);
        /*for(int i = 0;i<=a;i++){
            if(mgcd(a+i,b+i)<ans){
                //cout<<"WA!!\n";   4-9  5 4
                printf("WA!!! %lld %lld -> %lld\n",a+i,b+i,mgcd(a+i,b+i));
            }
        }*/
        cout<<ans<<"\n";
    }
    //cout<<cnttime;
    return 0;
}
