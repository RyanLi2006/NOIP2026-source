#include <iostream>
#include <algorithm>
#include <cstdio>
#include <vector>
using namespace std;
const int maxx=99999999;
int x[maxx];
int check(int m,int n)
{
    int r=0;
    for(int i=1;i<=n;i++)
    {
        if(x[i]>=m)
        {
            return i;
            break;
        }
    }
    return n+1;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        int n,q;cin>>n>>q;
        int a[n+1];

        for(int j=1;j<=n;j++)cin>>a[j];
        for(int j=1;j<=n;j++)cin>>x[j];
        for(int j=1;j<=q;j++)
        {

            int df[n+1]={0};
            long long r;
            int b,y,ima=1;cin>>b>>y>>r;
            int l=check(y,n),ans=0;
            for(int k=l;k<=n;k+=ima)
            {

                if(max(y,x[k])-min(y,x[k])<=r)
                {
                    r-=max(y,x[k])-min(y,x[k]);
                    y=x[k];
                    if(b>=a[k]&&df[k]==0)
                    {
                        b+=a[k];
                        df[k]=1;
                        ans=0;
                    }
                    if(b<a[k]&&df[k]==0)
                    {
                        if(ima==1)ima=-1;
                        else ima=1;
                        if(ans==1)break;
                        ans++;

                    }
                }
                else break;
            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
    return 0;
}
