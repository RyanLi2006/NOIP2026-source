#include<bits/stdc++.h>
#define int long long
using namespace std;
const int ad=(int)1e9;
const int N=500005;
int c,t;
int n,q;//n: guaiwu shuliang q:tiaozhancishu
int loc[N];//guaiwu zuobiao
int att[N];//guaiwu gongjili
bool vis[N];
int myatt,myloc,mytime;
int sum[N];
void solve1()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>att[i];
        vis[i]=1;
    }
    for(int i=1;i<=n;i++)
    {
        cin>>loc[i];
        loc[i];
    }
    while(q--)
    {
        int tar=1;//1:zheng fang xiang
        cin>>myatt>>myloc>>mytime;
        if(mytime>(int)1e9)
        {
            cout<<myatt<<" ";
            continue;
        }

        int i=1,j=1;
        for(;i<=n;i++)
        {
            if(loc[i]>=myloc)
            {
                break;
            }
        }
        j=i-1;
        //cout<<"\n"<<i<<" "<<j<<"\n";
        while(mytime--)
        {
            myloc+=tar;
            //cout<<mytime<<": "<<myloc<<" "<<myatt<<"\n";
            if(myloc==loc[i])
            {
                if(vis[i]==1)//guai hai huo zhe
                {
                    if(myatt>=att[i])
                    {
                        myatt+=att[i];
                        vis[i]=0;
                        i++;
                        if(i==n+1)i--;
                    }
                    else
                    {
                        tar=-tar;
                    }
                }
                else
                {
                    i++;
                    if(i==n+1)i--;
                }
            }
            else if(myloc==loc[j])
            {
                if(vis[j]==1)
                {
                    if(myatt>=att[j])
                    {
                        myatt+=att[j];
                        vis[j]=0;
                        j--;
                        if(j==0)j++;
                    }
                    else tar=-tar;
                }
                else
                {
                    j--;
                    if(j==0)j++;
                }
            }
        }
        cout<<myatt<<" ";
    }
    cout<<"\n";
}
void solve3()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>att[i];
        vis[i]=1;
    }
    for(int i=1;i<=n;i++)
    {
        cin>>loc[i];
        loc[i];
    }
    while(q--)
    {
        cin>>myatt>>myloc>>mytime;
        loc[0]=myloc;
        att[0]=myatt;
        sum[0]=att[0];
        int i=1;
        for(;i<=n;i++)
        {
            if(loc[i]-(mytime+myloc)>=0)
            {
                break;
            }
        }
        int p=1;
        for(int i=1;i<=n;i++)
        {
            sum[i]=sum[i-1]+att[i];
            if(att[i]>sum[i-1])
            {
                cout<<sum[i-1]<<" ";
                p=0;
                break;
            }
        }
        if(p)cout<<sum[i]<<" ";
    }
    cout<<"\n";
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        if(c==0||c==1||c==2||c==4||c==5||c==6)solve1();
        else if(c==3||c==10||c==11||c==12)solve1();
        else if(c==15||c==16||c==17)solve3();
        else if(c==18||c==19)solve1();
        else solve1();
    }
    return 0;
}
