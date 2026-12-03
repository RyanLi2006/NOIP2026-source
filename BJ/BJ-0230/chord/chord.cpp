#include <bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--){
        long long a,b;
        cin>>a>>b;
        if(b < a){
            swap(a,b);
        }
        /*if(a-b == 1){
            cout<<a*b<<endl;
            continue;
        }
        long long ans = lcm(a,b);
        for(long long x = 1; 2*b+2*x <= a+x; x++){
            ans = min(ans,lcm(a+x,b+x));
            //cout<<a<<"+"<<x<<"  "<<b<<"+"<<x<<"   gcd:"<<gcd(a+x,b+x)<<"  lcm:"<<lcm(a+x,b+x)<<endl;
        }
        cout<<ans<<endl;*/
        long long c = b-a;
        if(c == 0){
            cout<<a<<endl;
            continue;
        }
        if(c == 1){
            cout<<a*b<<endl;
            continue;
        }
        long long ans = 1e18;
        for(long long i = 1; i*i <= c; i++){
            if(c % i == 0){
                long long m = a % i == 0 ? a/i : a/i+1;
                //cout<<"c="<<c<<"  a="<<i<<"  ra="<<i*m<<"  m="<<m<<"  am+cm="<<m*c+m*m*i<<endl;
                ans = min(ans,m*c+m*m*i);

                long long t = c/i;
                long long mt = a % t == 0 ? a/t : a/t+1;
                //cout<<"c="<<c<<"  a="<<t<<"  ra="<<t*mt<<"  m="<<mt<<"  am+cm="<<mt*c+mt*mt*t<<endl;
                ans = min(ans,mt*c+mt*mt*t);
            }
        }
        cout<<ans<<endl;
    }
}
/*
5 11
a = 5, b = 11
c = 6
i = 1:
m = 5
ar = 5,
am+cm = 5*5+5*6=55





*/
