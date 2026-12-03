#include <bits/stdc++.h>
using namespace std;
long long gcd(long long a,long long b){
    long long c=0;
    if(a<b) {c=b;b=a;a=c;}
    while(b!=0){
        c=b;
        b=a%b;
        a=c;
    }
    return a;

}


int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    long long c,t,a,b,d,ans;
    cin >> c >> t;
    for(int i=0;i<t;i++){
        cin >> a >> b;
        if(a<b) {c=b;b=a;a=c;}
        d=a-b;

        if(b==a) ans=b;
        else if(b*2>a){
            if(a%d==0) ans=(a*b/gcd(a,b));
            else{
            a+=(d-a%d);b+=(d-b%d);
            ans=(a*b/gcd(a,b));
            }
        }
        else{
            while(a%b!=0){
                a++;b++;
            }
            ans=a;
        }
        cout << ans << endl;

    }


    return 0;
}
