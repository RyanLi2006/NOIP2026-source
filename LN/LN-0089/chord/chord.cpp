#include <bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin >> c >> t;
    while(t--){
        cin >> a >> b;
        if(a==b){
            cout << a << "\n";
            continue;
        }
        else if(a==b+1 || a==b-1){
            cout << 1ll*a*b << "\n";
            continue;
        }
        else if(a%b==0 || b%a==0){
            cout << max(a,b) << "\n";
            continue;
        }
        else{
            if(a<b){
                long long c=a;
                a=b;
                b=c;
            }
            long long mo=1;
            while(a>10 && b>10){
                if(a%10!=b%10) break;
                else{
                    a/=10;
                    b/=10;
                    mo*=10;
                }
            }
            long long ans=a-b;
            if(ans<b && b*2>a){
                long long fg=__gcd(a,b);
                long long k=1ll*a*b/fg;
                for(int i=1;i<=ans;i++){
                    a++,b++;
                    fg=__gcd(a,b);
                    k=min(1ll*a*b/fg,k);
                    if(a%b==0 || b%a==0) break;
                }
                cout << 1ll*k*mo << "\n";
            }
            else{
                cout << 1ll*ans*2*mo << "\n";
            }
        }
    }
    return 0;
}