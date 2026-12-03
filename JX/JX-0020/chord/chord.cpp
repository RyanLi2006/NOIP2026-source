#include<bits/stdc++.h>
#define int long long
using namespace std;
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int i,j;
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int a,b;
        cin>>a>>b;
        if(a==b) { cout<<a<<"\n"; continue; }
        if(a>b) swap(a,b);
        int k=b-a;
        if(k>a)
        {
            int xk=k;
            for(i=1;i<=sqrt(k);i++)
            {
                if(k%i==0)
                {
                    if(k/i>=a) xk=min(xk,k/i);
                    if(i>=a) xk=min(xk,i);
                }
            }
            k=xk;
        }
        int s=a%k; if(s==0) s=k;
        a+=k-s,b+=k-s;
        cout<<a*b/(__gcd(a,b))<<"\n";
    }
}