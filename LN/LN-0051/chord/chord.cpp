#include<bits/stdc++.h>
using namespace std;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    long long m,n,sum=0,s;
    cin>>c>>t;
    while(t--)
    {
        cin>>m>>n;
        sum=m*n;
        s=max(m,n);
        m=min(m,n);
        n=s;
        if((c>=1 && c<=9) || (c>=13 && c<=15))
        {
            for(int i=2;i<=(n-m);i++)
            {
                if((n-m)%i==0)
                {
                    if(m%i==0)
                    {

                        sum=min(sum,m*n/i);
                    }
                    else
                    {
                        sum=min(sum,(m+i-m%i)/i*(n+i-m%i));
                    }
                }
            }
            cout<<sum<<endl;
        }
        else if(c<=12)
        {
            cout<<sum<<endl;
        }
        else if(c<=18)
        {
            if(m%(n-m)==0)
            {
                cout<<m*n/(n-m)<<endl;
            }
            else
            {
                cout<<min(sum,(n-m%(n-m))/(n-m)*(n+n-m-m%(n-m)))<<endl;
            }
        }
        else
        {

        }
    }

    return 0;
}
