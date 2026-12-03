#include<bits/stdc++.h>
#define int long long
#define endl "\n"
using namespace std;
int c,T;
int a,b;
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>a>>b;
        if(a<b)swap(a,b);
        if(a%b==0){
            cout<<a<<endl;
            continue;
        }
        int ans = 1;
        if(__gcd(a,b)!=0){
            ans = __gcd(a,b);
            a/=__gcd(a,b);
            b/=__gcd(a,b);
        }
        int dbd = a-b;
        int dbd2 = dbd;
        for(int i = 2;i<=sqrt(dbd);i++){
            while((a-b)%i==0){
                if(a-b==1 or a%b==0)break;
                int d2 = i,gb = b;
                // cout<<"d2:"<<d2<<" "<<a<<" "<<b<<" "<<ans<<endl;
                if(b%d2!=0){
                    gb/=d2;
                    gb*=d2;
                    gb+=d2;
                }
                a+=(gb-b);
                b = gb;
                int dd = __gcd(a,b);
                ans*=dd;
                a/=dd;
                b/=dd;
                // cout<<"new:"<<a<<" "<<b<<endl;
            }
        }
        // cout<<"d:"<<ans<<endl;
        for(int i = sqrt(dbd);i>=1;i--){
            // cout<<a<<" "<<b<<" "<<i<<endl;
            
            while((dbd2)%i==0){
                if(a-b==1 or a%b==0)break;
                int d2 = (dbd)/i,gb = b;
                if(b%d2!=0){
                    gb/=d2;
                    gb*=d2;
                    gb+=d2;
                }
                a+=(gb-b);
                b = gb;
                int dd = __gcd(a,b);
                ans*=dd;
                a/=dd;
                b/=dd;
                dbd2/=i;
                if(i==1)break;
            }
        }
        // while(abs(a-b)!=1){
        //     int d = __gcd(a,b);
        //     cout<<a<<" "<<b<<" "<<d<<endl;
        //     ans*=d;
        //     a/=d;
        //     b/=d;
        //     int d2 = a-b,gb = b;
        //     if(b%d2!=0){
        //         gb/=d2;
        //         gb*=d2;
        //         gb+=d2;
        //     }
        //     a+=(gb-b);
        //     b = gb;
        // }
        // ans*=a;
        // ans*=b;
        ans*=a;
        ans*=b;
        cout<<ans<<endl;
    }
    return 0;
}
/*
g++ -std=c++17 -O2 -Wall -Wshadow -fsanitize=address -o chord chord.cpp 
*/
/*
math?!

ok guess i=1~abs(a-b)

well......+1h15pass slow
*/