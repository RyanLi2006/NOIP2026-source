#include<bits/stdc++.h>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--){
        long long a,b;
        cin>>a>>b;
        if(a > b) swap(a,b);
        if(a == b){
            cout<<a<<"\n";
            continue;
        }
        //long long gcd = __gcd(a,b);
        //a /= gcd;
        //b /= gcd;
        if(b - a == 1){
            //a *= gcd;
            //b *= gcd;
            cout<<a * 1ll/* / gcd*/ * b<<"\n";
            continue;
        }
        if(a == 1){
            cout<<b/* * gcd*/<<"\n";
            continue;
        }
        long long cha = b - a;
        if(c >= 16 && c <= 18){
            b += cha - a;
	    a = cha;
	    //a *= gcd;
	    //b *= gcd;
	    cout<<a / __gcd(a,b) * b<<"\n";
	    continue;
        }
        long long k = -1e9;
        for(long long i = a;i <= a + cha;i++){
            if(cha % i == 0 || i % cha == 0){
                k = i;
                break;
            }
        }
        b += (k - a);
        a = k;
        //a *= gcd;
        //b *= gcd;
        cout<<a / __gcd(a,b) * b<<"\n";
    }
    return 0;
}
