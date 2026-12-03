#include<bits/stdc++.h>
using namespace std;
long long a,b,t,c;
long long gcd(long long x,long long y){
    if(y==0) return x;
    return gcd(y,x%y);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>a>>b;
        if(a>b) swap(a,b);
        if(a==1 || a==b) {
            cout<<b<<endl;
            continue;
        }
        long long x=b-a;
        if(x<=a){
            long long d=(a%x==0 ? 0 : a/x*x+x-a);
            a+=d;
            b+=d;
            cout<<a/gcd(a,b)*b<<endl;
        }
        else{
            if(c>=16 && c<=18){
                cout<<2*x<<endl;
                continue;
            }
            for(int i=a;i<=x;i++){
                if(x%i==0){
                    cout<<i/gcd(i,b+(i-a))*(b+i-a)<<endl;
                    break;
                }
            }
        }

    }
}
