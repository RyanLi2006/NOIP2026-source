#include<iostream>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    long long a,b,ans;
    cin>>c>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        if(a>b)
            swap(a,b);
        long long x=b-a;
        ans=1e18;
        for(long long i=1;i*i<=x;i++)
        {
            if(x%i!=0)
                continue;
            long long y=i;
            long long na=(a+y-1)/y*y;
            ans=min(ans,na/y*(na+x));
            y=x/i;
            na=(a+y-1)/y*y;
            ans=min(ans,na/y*(na+x));
        }
        cout<<ans<<"\n";
    }
    return 0;
}