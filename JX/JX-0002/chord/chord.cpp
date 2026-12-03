#include<bits/stdc++.h>
#include<ctime>
using namespace std;
#define int long long 
#define F(i,k,n) for (int i=(k);i<=(n);i++)
#define R(i,k,n) for (int i=(k);i>=(n);i--)
#define pu push_back
#define mpr make_pair
#define db long double
#define ls(p) (p<<1)
#define rs(p) (p<<1|1)
const int N=5e3+10;
const int M=21;
const int mod=998244353;
int c,t,a,b;
int gcd(int a,int b){
    return b==0?a:gcd(b,a%b);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while (t--){
        cin>>a>>b;
        if (a==b){
            cout<<a<<'\n';
            continue;
        }
        int g=llabs(a-b),x=0;
        int ans=a*b/gcd(a,b);
        F(i,1,sqrt(g)+1){
            if (g%i==0){
                if (a%i==0) x=0;
                else x=i-(a%i);
                ans=min(ans,(a+x)/(i)*(b+x));
                int j=g/i;
                if (a%j==0) x=0;
                else x=j-(a%j);
                ans=min(ans,(a+x)/(j)*(b+x));
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}