#include<bits/stdc++.h>
using namespace std;
long long T,c2,c[500100],n,q,b[500100],x,y,t,l,r,p,l3,r3;
struct zzh
{
    long long a,x,b,c;
    //a攻击力 x坐标 b从左到右需要
};
zzh a[500100];
bool cmp(zzh x,zzh y)
{
    return x.x<y.x;
}
struct zzh2
{
    long long i,v;
};
zzh2 dis[500100][30],dis2[500100][30];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c2>>T;
    while(T--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].a;
        }
        for(int i=1;i<=n;i++)
        {
            cin>>a[i].x;
        }
        sort(1+a,1+a+n,cmp);
        dis[0][0].i=1;
        for(int i=1;i<=n;i++)
        {
            b[i]=b[i-1]+a[i].a;
            a[i].b=a[i].a-b[i];
            if(i!=n)
            {
                dis[i][0].i=i+1;
            }
            else dis[i][0].i=0;
            dis[i-1][0].v=a[i].a-b[i-1];
    //        cout<<a[i].x<<" ";
        }
        for(int i=n;i>=1;i--)
        {
            c[i]=c[i+1]+a[i].a;
            a[i].c=a[i].a-c[i];
            if(i!=1)
            {
                dis2[i][0].i=i-1;
            }
            else dis2[i][0].i=0;
            dis2[i+1][0].v=a[i].a-c[i+1];
        }
        for(int k=1;k<=23;k++)
        {
            for(int i=0;i<=n;i++)
            {
                if(dis[i][k-1].i==0) dis[i][k-1].i=-1;
                dis[i][k].v=max(dis[i][k-1].v,dis[dis[i][k-1].i][k-1].v);
                dis2[i][k].v=max(dis2[i][k-1].v,dis2[dis2[i][k-1].i][k-1].v);
                dis[i][k].i=dis[dis[i][k-1].i][k-1].i;
                dis2[i][k].i=dis2[dis2[i][k-1].i][k-1].i;
                //
            }
            //
        }
 //       for(int k=0;k<=23;k++)
   //     {
    //        for(int i=0;i<=n;i++)
    //        {
     //           cout<<dis[i][k].i<<" "<<dis[i][k].v<<endl;
    //        }
    //        cout<<endl;
    //    }
      //  cout<<11111111111<<endl;
        while(q--)
        {
            cin>>x>>y>>t;
            a[0].x=-1e10;
            if(y>a[n].x)
            {
                cout<<x<<" ";
                continue;
            }
            long long l2=1,r2=n,mid;
         //   cout<<333<<endl;
            while(l2<r2)
            {
                mid=(l2+r2)/2;
                if(a[mid].x>=y)
                {
                    r2=mid;
                }
                else
                {
                    l2=mid+1;
                }
            }
         //   cout<<444<<endl;
            t+=y-a[r2-1].x;
            y=a[r2].x;
            r=r2-1;
            l=r2;
            if(t<0)
            {
                cout<<x<<" ";
                continue;
            }
        //    cout<<l<<" "<<r<<" "<<t<<endl;
         //   cout<<555<<endl;
            l3=0;
            r3=0;
            while(t>=0)
            {
                if(l3==l&&r3==r)
                {
                    cout<<x<<" ";
                    break;
                }
                l3=l;
                r3=r;
                x=x-b[r];
        //        cout<<x<<endl;
                while(x>=dis[r][0].v&&t>=a[dis[r][0].i].x-a[r].x&&r!=n)
                {
    //                if(r!=-1) cout<<"ffff"<<a[dis[r][0].i].x<<endl;
                    for(int i=0;i<=23;i++)
                    {
                        if(dis[r][i+1].v>x||a[dis[r][i+1].i].x-a[r].x>t||dis[r][i+1].i==-1)
                        {
                            t-=a[dis[r][i].i].x-a[r].x;
                            r=dis[r][i].i;
                  //          cout<<"***"<<i<<" "<<t<<" "<<r<<endl;
                            break;
                        }
                    }
            //        if(r!=-1) cout<<"&&&"<<r<<endl;
                }
           //     cout<<777777<<endl;
                x+=b[r];
                if(t<a[dis[r][0].i].x-a[r].x||r==n)
                {
                    cout<<x<<" ";
                    break;
                }
                else
                {
                    t-=a[dis[r][0].i].x*2-a[r].x-a[l].x;
                }
                if(t<0)
                {
                    cout<<x<<" ";
                    break;
                }


                x=x-c[l];
                while(x>=dis2[l][0].v&&t>=a[l].x-a[dis2[l][0].i].x&&l>1)
                {
                    for(int i=0;i<=23;i++)
                    {
                        if(dis2[l][i+1].v>x||a[l].x-a[dis2[l][i+1].i].x>t||dis2[l][i+1].i==0)
                        {
                            t-=a[l].x-a[dis2[l][i].i].x;
                            l=dis2[l][i].i;
                            break;
                        }
                    }
                }
                x+=c[l];
                if(t<a[l].x-a[dis2[l][0].i].x||l<=1)
                {
                    cout<<x<<" ";
                    break;
                }
                else
                {
                    t-=a[l].x+a[r].x-a[dis2[l][0].i].x*2;
                }
                if(t<0)
                {
                    cout<<x<<" ";
                    break;
                }
            }
    //        cout<<222222222222222<<" ";
        }
        cout<<endl;
        for(int i=n;i>=1;i--) c[i]=0;
    }
}
