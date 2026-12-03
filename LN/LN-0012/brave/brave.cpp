#include<bits/stdc++.h>
using namespace std;
const int N=2e6+10;
long long li1[N],li2[N],dai[N];//lisanhua
long long num1[2010][2010],num2[2010][2010];//erweishudian
long long sum1[N],sum2[N];//qian hou
long long num3[100010][40],num4[100010][40];
long long ing1[N],ing2[N];
long long minn=0;
int C,T,n,q;
long long a[N],x[N];
long long B,Y,R;
// int lowbit(int x)
// {
//     return x&(-x);
// }
// void change(int x,int y,int v,int NN,int MM,int co)
// {
//     if(co==1)
//     for(int i=x;i<=NN;i+=lowbit(x))
//         for(int j=y;j<=MM;j+=lowbit(x))
//             num1[i][j]+=v;
//     else if(co==2)
//     for(int i=x;i<=NN;i+=lowbit(x))
//         for(int j=y;j<=MM;j+=lowbit(x))
//             num2[i][j]+=v;
//     else if(co==3)
//     for(int i=x;i<=NN;i+=lowbit(x))
//         for(int j=y;j<=MM;j+=lowbit(x))
//             num3[i][j]+=v;
//     else if(co==4)
//     for(int i=x;i<=NN;i+=lowbit(x))
//         for(int j=y;j<=MM;j+=lowbit(x))
//             num4[i][j]+=v;
// }
// int find(int x,int y,int NN,int MM,int co)
// {
//     int res=0;
//     if(co==1)
//         for(int i=x;i;i-=lowbit(i))
//             for(int j=y;j;j-=lowibt(j));
//                 res+=num1[i][j];
//     if(co==2)
//         for(int i=x;i;i-=lowbit(i))
//             for(int j=y;j;j-=lowibt(j));
//                 res+=num2[i][j];
//     if(co==3)
//         for(int i=x;i;i-=lowbit(i))
//             for(int j=y;j;j-=lowibt(j));
//                 res+=num3[i][j];
//     if(co==4)
//         for(int i=x;i;i-=lowbit(i))
//             for(int j=y;j;j-=lowibt(j));
//                 res+=num4[i][j];
//     return res;
// }
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>C>>T;
    while(T--)
    {
        li1[0]=0;
        minn=0;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
            cin>>a[i];
        a[n+1]=a[0]=0,sum1[0]=sum2[n+1]=0;
        for(int i=1;i<=n;i++)
            cin>>x[i],minn=min(minn,x[i]);
        minn--;
        for(int i=1;i<=n;i++)
            x[i]-=minn;
     //   cout<<"\n";
        for(int i=1;i<=n;i++)
            sum1[i]=sum1[i-1]+a[i-1];
     //   cout<<"\n";
        for(int i=n;i>=1;i--)
            sum2[i]=sum2[i+1]+a[i+1];
     //   cout<<"\n";
        for(int i=1;i<=n;i++)
        {
            ing1[i]=sum1[i]-a[i];
            ing2[i]=sum2[i]-a[i];
            li1[++li1[0]]=ing1[i],li1[++li1[0]]=ing2[i];
        }
        // for(int i=1;i<=n;i++)
        //     cout<<ing1[i]<<" ";
        // cout<<"\n";
        // for(int i=1;i<=n;i++)
        //     cout<<ing2[i]<<" ";
        // cout<<"\n";
        // sort(li1+1,li1+1+li1[0]);
        // int tot=unique(li1+1,li1+1+li1[0])-li1-1;
        // for(int i=1;i<=tot;i++)
        //     cout<<li1[i]<<" ";
        // cout<<"\n";
        // for(int i=1;i<=n;i++)
        // {
        //     int ing=lower_bound(li1+1,li1+1+tot,ing1[i])-li1;
        //     dai[ing]=ing1[i],ing1[i]=ing;
        //   //  cout<<ing<<" ";
        //     ing=lower_bound(li1+1,li1+1+tot,ing2[i])-li1;
        //     dai[ing]=ing2[i],ing2[i]=ing;
        //   //  cout<<ing<<"\n";
        // }
        //  for(int i=1;i<=n;i++)
        //     cout<<ing1[i]<<" ";
        // cout<<"\n";
        // for(int i=1;i<=n;i++)
        //     cout<<ing2[i]<<" ";
        // cout<<"\n";
        // for(int i=1;i<=n;i++)
        // {
        //     change(i,ing1[i],1,n,tot,1);
        //     change(i,ing2[i],1,n,tot,2);
        // }
        while(q--)
        {
            cin>>B>>Y>>R;
            Y-=minn;
            if(Y>x[n])
            {
                cout<<B<<" ";
                continue;
            }
            if(Y+R<x[1])
            {
                cout<<B<<" ";
                continue;
            }

            long long l,r;
            r=lower_bound(x+1,x+1+n,Y+R)-x;
            if(r>n)
                r=n;
            else if(x[r]==Y+R)
                r=r;
            else 
                r--;
            l=lower_bound(x+1,x+1+n,Y)-x;
            if(r<l)
            {
                cout<<B<<" ";
                continue;
            }
           // cout<<l<<" "<<r<<"\n";
            long long ing=sum1[l]-B;
            //ing=lower_bound(li1+1,li1+1+tot,ing)-li1;
           // ing--;
            int now1=r,now2=0;
           // cout<<ing<<" ";
         //  cout<<"lr"<<l<<" "<<r<<" ";
           int wher=0;
            for(int j=l;j<=r;j++)
            {
                if(B<a[j])
                {
                    now1=j;
                    break;
                }
                else
                    B+=a[j],wher=j;
            }
            int timer=x[now1]-Y;
         //   cout<<"time"<<timer<<" ";
            if(wher==n)
            {
                cout<<B<<" ";
            }
            else if(R<=timer*2)
            {
                cout<<B<<" ";
            }
            else 
            {
                R-=timer*2;
                r=lower_bound(x+1,x+1+n,Y-R)-x;
                if(r<=1)
                    r=1;
                ing=sum2[l-1]-B;
                now2=r;
                for(int j=l-1;j>=r;j--)
                {
                    if(B<a[j])
                    {
                        now2=j;
                        break;
                    }
                    else
                        B+=a[j];
                }
              //  B=sum1[now1-1]-sum1[now2]+B;
                cout<<B<<" ";
            }
           // cout<<"*"<<now1<<" "<<now2<<"*\n";
        }
        cout<<"\n";
    }
    return 0;
}