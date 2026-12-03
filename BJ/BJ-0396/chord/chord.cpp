#include<bits/stdc++.h>
using namespace std;
int c,t;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        if(abs(a-b)==1)
        {
            cout<<a*b<<"\n";
            continue;
        }
        if(a-b==0)
        {
            cout<<a<<"\n";
            continue;
        }
        if(a%b==0)
        {
            cout<<a<<"\n";
            continue;
        }
        if(b%a==0)
        {
            cout<<b<<"\n";
            continue;
        }
        if(c<=9)
        {
            int c=max(a,b);
            int d=min(a,b);
            for(int i=c;i<=a*b;i++)
            {
                if(i%(d+i-c)==0)
                {
                    cout<<i<<"\n";
                    break;
                }
            }
        }
        if(c>=13)
        {
            long long c=abs(a-b);
            long long r=abs(a-b);
            while(c<=a*b)
            {
                if(c<a||c<b)
                {
                    c+=r;
                }
                if(c%(min(a,b)+c-max(a,b))==0)
                {
                    cout<<c<<"\n";
                    break;
                }
                c+=r;
            }
        }
    }
    return 0;
}
