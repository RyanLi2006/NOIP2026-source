#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int solve(int a,int b)
{
    int p=a-b;
    if(a%p==0)
    {
        return a*b/p;
    }
    int k=a/p;
    int x=(k+1)*p-a;
    return (b+x)*(a+x)/p;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(a<b)swap(a,b);
        if(c<=18&&c>=16)
        {
            cout<<solve(a,b)<<endl;
            continue;
        }
        /*if(c>=19&&c<=20)
        {

        }*/
        int mn=1e18+9;
        for(int x=0;x<=a-b;x++)
        {
            int cnt=(a+x)*(b+x)/__gcd(a+x,b+x);
            mn=min(mn,cnt);
        }
        cout<<mn<<endl;
    }
}
