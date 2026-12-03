#include <bits/stdc++.h>
#define LL long long
using namespace std;

LL a,b;

LL lcm(LL a, LL b)
{
    return (a*b)/__gcd(a,b);
}

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c;
    for(cin>>t; t; --t)
    {
        cin>>a>>b;
        if(a>b)swap(a,b);
        if(b%a==0)
        {
            cout<<b<<endl;
            continue;
        }
        LL l=b-a;
        if(l>a)
        {
            LL n=l/a;
            while(l%n!=0)--n;
            //cout<<"x"<<n<<endl;
            cout<<l+(l/n)<<endl;
            continue;
        }
        else
        {
            LL n=a/l;
            if(a%l!=0)++n;
            //cout<<"lcm\n";
            cout<<lcm(n*l,(n+1)*l)<<endl;
            continue;
        }
    }
    return 0;
}
