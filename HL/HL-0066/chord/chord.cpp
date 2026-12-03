#include <bits/stdc++.h>
using namespace std;


int c,t;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;

        long long temp=max(a,b);
        a=min(a,b);
        b=temp;
        if( a == b){
            cout<<a<<"\n";
            continue;
        }
        if(b%a==0){
            cout<<b<<"\n";
            continue;
        }
        if(b==a+1){
            cout<<a*b<<"\n";
            continue;
        }
        long long k=b/a;
        while((b-k*a)%(k-1) != 0 and k>1){
            k--;
        }
        if((b-k*a)%(k-1) == 0){
            long long x= (b-k*a)/(k-1);
            long long gc=__gcd(x+a,x+b);
            long long res = (a+x)/gc*(b+x);
            cout<<res<<"\n";
            continue;
        }
    }
    return 0;
}
