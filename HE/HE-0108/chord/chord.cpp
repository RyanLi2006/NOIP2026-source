#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL a,b,n,x,tst,t,c;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    LL i,j,k;
    cin>>tst>>t;
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        c=b-a;
//        cout<<c<<' ';
        if(c==0)
        {
            cout<<a<<'\n';
            continue;
        }
        else if(c>=a)
        {
            for(i=1; i*i<=c; i++)
            {
                if(c%i==0)
                {
                    if(c/i<=a)
                    {
                        if(c/i==a) k=i;
                        break;
                    }
                    else if(a<=i)
                    {
                        k=c/i;
                        break;
                    }
                    k=i;
                }
            }
            a=c/k;
            cout<<a*(k+1)<<'\n';
        }
        else
        {
            k=a/c;
            if(a%c!=0) k++;
            a=c*k;
            cout<<a*(k+1)<<'\n';
        }
    }
    return 0;
}
