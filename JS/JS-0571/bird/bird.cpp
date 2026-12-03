#include<bits/stdc++.h>
using namespace std;
long long c,t,n,p;

int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>p;
        if(n==1)
        {
            int a;
            cin>>a;
            if(a==1)
                cout<<p;
            else
                cout<<p+1;
        }
        if(n==2)
        {
            int a,b;
            cin>>a>>b;
            if(a==0 and b==0)
            {
                cout<<(1+2*p+3*p*p+2*p*p*p+p*p*p*p)%1000000007;
            }
            if(a==1 and b==0 or a==0 and b==1)
            {
                cout<<(p+p*p+p*p*p+p*p*p*p)%1000000007;
            }
            if(a==2 and b==0 or a==0 and b==2)
            {
                cout<<(2*p*p+p*p*p+p*p*p*p)%1000000007;
            }
            if(a+b==3 or a==b)
            {
                cout<<(p*p+p*p*p+p*p*p*p)%1000000007;
            }

        }
    }
    return 0;
}
