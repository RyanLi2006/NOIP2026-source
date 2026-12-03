#include<bits/stdc++.h>
using namespace std;
#define int long long
int y,u,cz,yy1,u1;
int op(int kl)
{
    int yuo=-1;
    for(int i=1;i*i<=kl;i++)
    {
        if(kl%i==0&&kl/i>=y)
            yuo=kl/i;
    }
    return yuo;
}
int ca(int pmo,int pom)
{
    int us=-1;
    for(int i=1;i<=pmo/2;i++)
    {
        if(pmo%i==0&&pom%i==0)
            us=i;
    }
    return us;
}
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        cin>>y>>u;
        if(y>u)
        swap(y,u);
        cz=u-y;
        yy1=y,u1=u;
        if(cz==1)
        {
            cout<<y*u<<endl;
            continue;
        }
        if(u%y==0)
        {
            cout<<u<<endl;
            continue;
        }
        int sum=0,sum1=-1;
        if(u%cz!=0)
        u1=(u/cz+1)*cz,yy1=u1-cz;
        sum=yy1*u1/cz;
        int gmh=op(cz);
        if(gmh!=-1)
        sum1=cz+gmh;
        //cout<<sum1<<" "<<op(cz)<<" ";
        if(sum1==-1)
            cout<<min(sum,y*u)<<endl;
        else
        cout<<min(y*u,min(sum,sum1))<<endl;

    }
}
