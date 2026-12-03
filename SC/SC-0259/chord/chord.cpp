#include<bits/stdc++.h>
#define int long long
#define t0 0.995

using namespace std;

const int INF=1e18,P=1e6;

int c,T,ans;

int calc(int a,int b)
{
    return a*b/__gcd(a,b);
}

void work()
{
    int a,b;
    cin>>a>>b,ans=INF;if(a>b) swap(a,b);
    /*if(c>=16 && c<=18)//16-18
    {
        if(a%2==b%2) return cout<<calc(a+1,b+1)<<endl,void();
        int t=b-a;
        for(int i=1;;i++)
        {

        }
    }*/

    if(abs(a-b)==1) return cout<<a*b<<endl,void(0);//10-12

    if(__gcd(a,b)==a) return cout<<b<<endl,void(0);

    if(a<=1000 && b<=1000)//1-9
    {
        for(int i=0;i<=1000;i++)
            ans=min(ans,calc(a+i,b+i));
        cout<<ans<<endl;
        return;
    }

    if(b-a<=1e4)//13-15
    {
        for(int i=0;i<=b-a;i++)
            ans=min(ans,calc(a+i,b+i));
        cout<<ans<<endl;
        return;
    }

    int d=b-a;
    for(int k=1;k*d-a<=d;k++)
    {
        while(k*d-a<a) k++;
        ans=min(ans,calc(k*d,b+k*d-a));
    }

    for(int i=0;i<=min((int)(b-a),P);i++)
    {
        ans=min(ans,calc(a+i,b+i));
        if((b+i)%(a+i)==0) break;
    }

    cout<<ans<<endl;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>T;
    while(T--)  work();
    return 0;
}
