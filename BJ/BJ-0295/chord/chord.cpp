#include<iostream>
#include<algorithm>
#include<vector>
#include<queue>
#include<set>
#include<list>
#include<iomanip>
#include<cstring>
using namespace std;
const int N=31622+5;
int c,t;
int f[N],cnt;
long long a,b;
void getfactor(long long x)
{
    cnt=0;
    for(int i=1;i*i<=x;i++)
        if(x%i==0)
        {
            f[++cnt]=i;
            if(i*i!=x) f[++cnt]=x/i;
        }
}
long long ans;
void MAIN()
{
    cin>>a>>b;
    if(a==b)
    {
        cout<<a<<'\n';
        return;
    }
    if(a>b) swap(a,b);
    getfactor(b-a);
    ans=0x3f3f3f3f3f3f3f3fll;
    for(int i=1;i<=cnt;i++)
    {
        long long x=(f[i]-(a%f[i]))%f[i];
        ans=min(ans,(a+x)/f[i]*(b+x));
    }
    cout<<ans<<'\n';
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //freopen("/home/rdfz/down/chord/chord6.in","r",stdin);
    //freopen("/home/rdfz/down/chord/chord.out","w",stdout);
    ios::sync_with_stdio(false);
    //RP++ here
    cin>>c>>t;
    while(t--)MAIN();
    cout.flush();
    return 0;
}
//RP++!