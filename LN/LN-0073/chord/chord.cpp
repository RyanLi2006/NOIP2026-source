/*
input a,b
num = a*b/gcd(a,b)
    = a*b/gcd(b,a%b)

let k*(a-b) = n*(a+x)
    => (a-b)*(a+x)/gcd(a-b,a+x)

search x from a => let gcd(a+x,a-b)


make min of (a+x)(b+x)/gcd(a-b,a+x)

a+x,a-b
b+x,a-b

ab+x(a+b)+x^2

search min prime k > a

find min `p` let (a-b)*p >= a
result is (a-b)*p
*/
#include <iostream>
#include <algorithm>
#include <vector>

#define int long long

using namespace std;

// long long gcd(long long a,long long b){
//     return b?gcd(b,a%b):a;
// }

const int N=1e9+10;
// const int N2=1e8+10;

// int primes[N2];int pj;
// bool flag[N];

signed main(){
    // for(int i=2;i<N;i++){
    //     if(!flag[i]){
    //         primes[++pj]=i;
    //         for(int j=1;j<=pj;j++){
    //             flag[i*primes[j]]=1;
    //             if(i%primes[j]){
    //                 break;
    //             }
    //         }
    //         cout << i << " ";
    //     }
    // // }
    // for(int i=2;i<N;i++){
    //     if(!flag[i]){
    //         primes[++pj]=
        // }else{
    //         cout << i << " ";
    //     }
    // }
    // cout << endl;
    // __gcd(1,2);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin >> c >> t;
    while(t--){
        long long a,b;
        cin >> a >> b;
        if(a==b){
            cout << a << endl;
            continue;
        }
        if(a<b){
            swap(a,b);
        }
        if(abs(a-b)==1){
            cout << a*b << endl;
        }else if(abs(a-b)<=1e4+10){
            int ans = 0x3f3f3f3f3f3f3f3f;
            for (int x=0;x<=a-b;x++){
                ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
            }
            cout << ans << endl;
        }else{
            int ans1 = (a*b);
            int x=(a+(a-b-1))/(a-b)*(a-b)-a;
            int ans2 = (a+x)*(b+x)/(a-b);
            cout << min(ans1,ans2) << endl;
        }
        // int p = (a+(a-b-1))/(a-b);
        // cout << p*(a-b) << " " << p << " " << a << endl;
        // cout << lower_bound(primes,pj,a/(a-b))

        // int delta = a-b;
        // search
        // int ans = 0;
        // for(int x=0;x<=a;x++){
        //     int res = (a-b)*(a+x)/gcd(a-b,a+x);
        //     ans = max(ans,res);
        // }
        // cout << ans << endl;
        // // a+x-a+b = 0
        // int res = 0x3f3f3f3f;
        // int tmp = (a + (a-b-1)) / (a-b);
        // for(int i=tmp;(a-b) * (i-tmp)<=a;i++){
        //     int x = (a-b) * i - a;
        //     int ans = (a-b)*(a+x)/__gcd(a-b,a+x);
        //     res = min(res,ans);
        // }
        // cout << res << endl;
    }
}