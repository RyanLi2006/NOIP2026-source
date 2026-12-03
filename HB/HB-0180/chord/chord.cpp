#include<bits/stdc++.h>
using namespace std;
using ll = long long;
using ull = unsigned long long;
const ll V=8e8;
int c,t;
ll a,b,ans,d,k,g;
long double x,xx;

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while (t--)
    {
        cin>>a>>b;
        if(a<b) swap(a,b); // a>b
        d=a-b;
        k=a/b;
        if(a%b==0) ans=a;
        else if(d==1) ans=a*b;   // A
        else if(k==1) {
            g=__gcd(a,b);
            ans=(a/g*b);  // lcm
            if(a>V&&b>V) {
                int q = floor(10.0*a/b);
                if(q!=10){
                    xx=(10.0*a-q*b)/(q-10);
                    if(xx-1.0*floor(xx)==0)
                    {
                        a+=xx,b+=xx;
                        g=__gcd(a,b);
                        ans=(a/g*b);
                    }
                }
            }
        }
        else {  // normol
            x=1.0*(a-k*b)/(k-1);
            while(x-1.0*floor(x)>0) {
                k--;
                x=1.0*(a-k*b)/(k-1);
            }
            ans=a+x;
        }
        cout<<ans<<"\n";
    }
    return 0;
}