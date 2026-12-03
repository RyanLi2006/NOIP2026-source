#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<ll> a;
map<ll,ll>mp;
ll a1[1000000];
ll b1[1000000];
map<ll,bool>mp1;
map<ll,bool>mp2;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
   ios::sync_with_stdio(0);
   cin.tie(0),cout.tie(0);
   long long c,t;
   cin>>c>>t;
   while(t--)
   {
       ll n,q;
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>b1[i];

        }
        for(int i=1;i<=n;i++)
        {
            cin>>a1[i];
            a.push_back(a1[i]);

        }
        for(int i=1;i<=n;i++)
        {

            mp[a1[i]]=b1[i];

        }
        while(q--)
        {

            ll b,y,r,nx=0,p1=0;
           int z=0,w=0;
            cin>>b>>y>>r;
            if(y>a[a.size()-1])
            {
                cout<<b<<" ";
                continue;
            }
            for(int i=0;i<a.size();i++)
            {
                if(a[i]>y)
                {
                    nx=a[i];
                    p1=i;
                   if(mp[a[i]]<=b)r=r-(nx-y);

                    break;
                }
            }
            while(r>=0)
            {

                if(z==0)
                {


                    for(int i=p1;i<=a.size();i++)
                    {
                    if(i==a.size())
                    {
                        w=1;
                        break;
                    }
                    if(mp1[a[i]]==1)continue;

                    if(b>=mp[a[i]])
                    {
                        r=r-(a[i]-nx);
                        nx=a[i];
                        if(r<0)
                        {

                            w=1;
                            break;
                        }

                        b+=mp[a[i]];

                        mp[a[i]]=0;
                        mp1[a[i]]=1;

                    }
                    else
                    {
                        if(mp2[a[i]]==1)w=1;
                        mp2[a[i]]=1;
                        z=1;
                        p1=i;
                        break;
                    }
                    if(w==1)break;

                    }
                    if(w==1)break;
                }

                else if(z==1)
                {

                    for(int i=p1-1;i>=-1;i--)
                    {
                        if(i==-1)
                    {
                        w=1;
                        break;
                    }
                    if(mp1[a[i]]==1)continue;
                    if(b>=mp[a[i]])
                    {
                        r=r-abs(a[i]-nx);
                        nx=a[i];

                        if(r<0)
                        {
                            w=1;
                            break;
                        }
                        b+=mp[a[i]];
                        mp[a[i]]=0;
                        mp1[a[i]]=1;

                    }
                    else
                    {
                        if(mp2[a[i]]==1)w=1;

                        mp2[a[i]]=1;
                        z=0;
                        p1=i;
                         break;
                    }
                    if(w==1)break;

                    }
                }
                if(w==1)break;

            }
            cout<<b<<" ";
        }
        a.clear();
        memset(a1,0,sizeof(a1));
        memset(b1,0,sizeof(b1));
        mp.clear();
        mp1.clear();
        cout<<'\n';
   }
    return 0;
}
