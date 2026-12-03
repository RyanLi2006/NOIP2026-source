#include<bits/stdc++.h>
#define int long long
#define off ios_base::sync_with_stdio(0);cin.tie(0);cout.tie(0)
using namespace std;
const int N=100005;
int c,t,n,m,x,ans;
int gcd(int a,int b)
{
    if(b==0)
    {
        return a;
    }
    return gcd(b,a%b);
}
int solve(int a,int b,int x)
{
    //x|(a+c)&&x|(b+c)
    //a+c=kx,b+c=(k+(b-a)/x)x
    //lcm(a+c,b+c)min=lcm(k,k+(b-a)/x)minx
    int y=(b-a)/x;
    int km=(a+x-1)/x;
    return (km*(km+y))/gcd(km,km+y)*x;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    off;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>m;
        if(n>m)
        {
            swap(n,m);
        }
        x=m-n;
        ans=n*m/gcd(n,m);
        //for example 2 6
        //we don't need to -> 4 8
        //2 6 is the correct answer
        for(int i=1;i*i<=x;i++)
        {
            if(x%i==0)
            {
                ans=min(ans,solve(n,m,i));
                if(i*i!=x)
                {
                    ans=min(ans,solve(n,m,x/i));
                }
            }
        }
        cout<<ans<<'\n';
    }
    return 0;
}
