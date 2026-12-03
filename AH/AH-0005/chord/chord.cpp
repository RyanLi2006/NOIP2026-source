#include<bits/stdc++.h>
using namespace std;
long long a,b;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    int tid,T;
    cin>>tid>>T;
    while(T--)
    {
        cin>>a>>b;
        if(a==b)
        {
            cout<<a<<"\n";
            continue;
        }
        long long df=max(a,b)-min(a,b);
        long long tg=min(a,b);
        if(tg<=df)
        {
            long long res=df;
            for(long long i=1;i*i<=df;i++)
            {
                if(df%i==0)
                {
                    if(i>=tg)
                        res=min(res,i);
                    if(df/i>=tg)
                        res=min(res,df/i);
                }
            }
            cout<<res+df<<"\n";
        }
        else
        {
            long long res=(df-tg%df)%df;
            cout<<(a+res)*(b+res)/df<<"\n";
        }
    }
    return 0;
}
