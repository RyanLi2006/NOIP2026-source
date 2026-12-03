#include<bits/stdc++.h>
#define int long long
#define ull unsigned long long
const int N=1e5+10;
const int MAXX=1e6;
using namespace std;
vector<int> prime = { 2LL,3LL,5LL,7LL,11LL,13LL,17LL,19LL,21LL,23LL,29LL,31LL };
inline bool check(int n)    {
    for(auto o:prime)   {
        if(n%o==0LL)
            return false;
    }
    return true;
}
int gcd(int a,int b)    {
    return b==0? a:gcd(b,a%b);
}   
int a,b;
void solve()
{
    cin>>a>>b;
    if(a>b) swap(a,b);
    if(b%a==0)  {
        cout<<b<<'\n';
        return;
    }
    int g=gcd(a,b);
    int ans=b/g*a;
    int c=b-a,ya=a;
    if(c/g<=N||(check(c)==false&&c/g<=MAXX) )   
    {
        if(c<a) {
            a%=c;
        }
        for(int i=g;i+a<=c;i+=g) {
            int k=gcd(i+a,c);
            // if(k<mxgcd) continue;
            // mxgcd=k;
            ans=min(ans,(b+i)/k*(ya+i));
        }
        cout<<ans<<'\n';
        return;
    }
    //prime
    // cout<<g<<endl;
    if(c>a) {
        int kkk=c-a;
        int q=gcd(c,b+kkk);
        ans=min(ans,(b+kkk)/q*c);
    }
    int kk=(b+c-1)/c;
    int dl=kk*c-b;
    int qq=gcd(a+dl,b+dl);
    ans=min(ans,(b+dl)/qq*(a+dl));
    cout<<ans<<'\n';
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)  {
        solve();
    }
    return 0;
}