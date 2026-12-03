#include<bits/stdc++.h>
using namespace std;
long long c,t;
long long a[105];
long long b[105];
long long ab(long long k)
{
    if(k>0) return k;
    if(k<0) return -k;
}
long long hu(long long u,long long h)
{
    if(u>h)return u;
    else return h;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++) cin>>a[i]>>b[i];
    if(c>=16)
    {
        for(int i=1;i<=t;i++)
        {
            cout<<max(a[i],b[i])*2-min(a[i],b[i])*2<<endl;
        }
        return 0;
    }
    for(int i=1;i<=t;i++)
    {
        long long op=ab(a[i]-b[i]);
        if(op==0) {cout<<a[i]<<endl;continue;}
        if(op==1) {cout<<a[i]*b[i]<<endl;continue;}
        while((a[i]%b[i]!=0)&&(b[i]%a[i]!=0))//&&a[i]<d&&b[i]<d
        {
            a[i]++;
            b[i]++;
        }
        cout<<hu(a[i],b[i])<<endl;
    }
    // if(c<=9)
    // {
    //     for(int i=1;i<=t;i++)
    //     {
    //         // int d=__gcd(a[i],b[i]);
    //         // cout<<d<<endl;
    //         int g,h;
    //         if(a[i]>b[i])
    //         {
    //             g=a[i]-b[i];0
    //         }
    //         while(a[i]%b[i]!=0&&b[i]%a[i]!=0)//&&a[i]<d&&b[i]<d
    //         {
    //             a[i]++;
    //             b[i]++;
    //         }
    //         // if(a[i]>=d||b[i]>d)
    //         // {
    //         //     cout<<d<<endl;
    //         //     continue;
    //         // }
    //         if(a[i]>b[i])
    //         {
    //             cout<<a[i]<<endl;
    //         }
    //         else
    //         {
    //             cout<<b[i]<<endl;
    //         }
    //     }
    // }
    fclose(stdin);
    fclose(stdout);
    return 0;
}