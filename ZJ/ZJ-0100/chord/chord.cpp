#include<bits/stdc++.h>
using namespace std;
void main1();
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c;
    int t;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        main1();
    }
}
long long my_lcm(long long a,long long b)
{
    return a*b/__gcd(a,b);
}
void main1()
{
    long long a,b;
    cin>>a>>b;
    if(a>b)swap(a,b);
    long long c=b-a;
    long long ans=my_lcm(a,b);
    for(long long i=1;i*i<=c;i++)
    {
        if(c%i==0)
        {
            long long yin=i;
            long long x=((a+yin-1)/yin)*yin;
            x-=a;
            ans=min(ans,my_lcm(a+x,b+x));

            yin=c/i;
            x=((a+yin-1)/yin)*yin;
            x-=a;
            ans=min(ans,my_lcm(a+x,b+x));
        }
    }
    cout<<ans<<'\n';
}