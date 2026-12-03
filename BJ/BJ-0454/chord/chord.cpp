#include<iostream>
#include<cmath>
#include<climits>
using namespace std;
typedef long long ll;
int c,n;
ll a,b;
ll gcd(ll x,ll y)
{
    if(abs(x-y)==1)return 1;
    ll ma=max(x,y),mi=min(x,y);
    while(mi)
    {
        ll minus=ma-mi;
        ma=max(minus,mi),mi=min(minus,mi);
    }
    return ma;
}
bool zhishu(ll x)
{
    if(x==1)return false;
    if(x==2)return true;
    for(ll i=2;i*i<=x;i++)if(x%i==0)return false;
    return true;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);

    cin>>c>>n;
    while(n--)
    {
        cin>>a>>b;
        if(a<b)swap(a,b);

        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }

        if(a-b==1)// A
        {
            cout<<a*b<<"\n";
            continue;
        }

        // x=(a-kb)/(k-1)
        // a>=2b,向下举k转变为求最大值
        bool found=false;
        ll prerent=a/b;
        for(int k=prerent;k>=2;k--)
        {
            ll x=(a-k*b)/(k-1);
            if(x*(k-1)==a-k*b)//x是整数
            {
                cout<<a+x<<"\n";
                found=true;
                break;
            }
        }
        if(found)continue;

        if(zhishu(a-b))// C 
        {
            ll x=a-b-a%(a-b);
            cout<<min(a*b,(a+x)*(b+x)/(a-b))<<"\n";
            continue;
        }

        // 疑似正解但未优化,只能过3个
        // ll res=LLONG_MAX-10;
        // for(ll x=0;x<=a-b;x++)
        // {
        //     res=min(res,(a+x)*(b+x)/gcd(a+x,b+x));
        // }
        // cout<<res<<"\n";

        // 可过5个，但不是正解
        ll gc=gcd(a,b);
        if(gc!=1)cout<<a*b/gc<<"\n";
        else
        {
            ll x=0;
            while(gc==1)
            {
                x++;
                gc=gcd(a+x,b+x);
            }
            cout<<(a+x)*(b+x)/gc<<"\n";
        }
    }

    return 0;
}

// T=(a+x)(b+x)/gcd(a+x,b+x)
// Tmin=max(a+x,b+x)
// a+x=k(b+x)
// x=(a-kb)/(k-1)