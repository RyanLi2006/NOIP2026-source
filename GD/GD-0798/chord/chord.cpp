#include<bits/stdc++.h>
using namespace std;
ifstream fin("chord.in");
ofstream fout("chord.out");
#define cin fin
#define cout fout
long long lcm(long long a,long long b)
{
    return a*(b/__gcd(a,b));
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        long long a,b;
        cin>>a>>b;
        if(a>b)
            swap(a,b);
        if(abs(a-b)==1)
            cout<<a*b<<endl;
        else if(b%a==0)
            cout<<b<<endl;
        else if(abs(a-b)<=10000)
        {
            long long lc=lcm(a,b);
            for(long long x=1;x<=10000;x++)
                lc=min(lc,lcm(a+x,b+x));
            cout<<lc<<endl;
        }
        else
        {
            long long dt=b-a;
            long long x=dt-(a%dt);
            cout<<lcm(a+x,b+x)<<endl;
        }
    }
    return 0;
}