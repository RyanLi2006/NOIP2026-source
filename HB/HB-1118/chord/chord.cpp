#include<bits/stdc++.h>
using namespace std;

int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long a,b;
        cin>>a>>b;
        if(a>b)
        {
            swap(a,b);
        }
        if(a==b)
        {
            cout<<a<<endl;
            continue;
        }
        if(b-a==1)
        {
            cout<<a*b<<endl;
            continue;
        }
        long long cnt=1e18;
        if(2*a>b)
        {
            for(int x=0;x<=100;x++)
            {
                cnt=min(cnt,1ll*(a+x)/__gcd(a+x,b+x)*(b+x));
                //cout<<a+x<<" "<<b+x<<endl;
                //if((i+x)%(j+x)==0||(j+x)%(i+x)==0)
                //{
                  //  b=1;
                    //break;
                //}
            }
            cout<<cnt<<endl;
            continue;
        }
        for(int x=0;x<=b;x++)
        {
            cnt=min(cnt,1ll*(a+x)/__gcd(a+x,b+x))*(b+x);
            if((a+x)%(b+x)==0||(b+x)%(a+x)==0)
            {
                //cout<<a+x<<" "<<b+x<<endl;
                cnt=min(cnt,max(a+x,b+x));
                break;
            }
        }
        cout<<cnt<<endl;
    }
    return 0;
}
