#include<bits/stdc++.h>
using namespace std;
long long c,t,a[100005],b[100005],x[100005],sum,ans,anser;
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>a[i]>>b[i];
    }
    for(int i=1;i<=t;i++)
    {
        if(b[i]>a[i])
        {
        for(int x =1;x<=b[i];x++){
            for(int p=x;p<=1;p--)
            {
                sum=b[i]*x+x%a[i]*x+p;
                if(sum==0)
                {
                    cout<<b[i]*x+x<<endl;
                    continue;
                }
            }
        }
        }
        if(b[i]<a[i])
        {
        for(int x =1;x<=a[i];x++){
            for(int p=x;p<=1;p--)
            {
                sum=a[i]*x+x%b[i]*x+p;
                if(sum==0)
                {
                    cout<<a[i]*x+x<<endl;
                    continue;
                }
            }
            }
        }
        if(b[i]==a[i])
        {
            cout<<b[i]<<endl;
        }
    }
    //cout<<c<<t;
    //for(int i=1;i<=t;i++)
    //
        //cout<<a[i]<<" "<<b[i]<<endl;
    //}
    return 0;
}
