#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll N = 5e5+10;
int atk[N],dis[N];
bool ddd[N];
ll dd; 
ll n,q;

ll che(ll y,ll l,ll r)
{
    if(l == r) return l;


    ll mid = (r+l)>>1;

    


    if(dis[mid]>y)
    {
        return che(y,l,mid);
    }
    else 
    {
        return che(y,mid+1,r);
    }



}

void sd(int aa)
{
    if(aa == 1)
    {
        for(int i = 1;i<=n;i++)
        {
            dd++;
            if(ddd[dd])return;
        }
    }
    else 
    {
        for(int i = 1;i<=n;i++)
        {
            dd--;
            if(ddd[dd])return;
        }
    }
}




int main()
{

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);     

    int C,T;
    cin>>C>>T;


    while(T--)
    {
       
        cin>>n>>q;
        for(int i = 1;i<=n;i++)
        {
            cin>>atk[i];
            ddd[i] = 1;
        }
        for(int i = 1;i<=n;i++)
        {
            cin>>dis[i];
        }

        while(q--)
        {
            for(int i = 1;i<=n;i++)
            {
                ddd[i] = 1;
            }
            ll b,y,r;
            cin>>b>>y>>r;
            if(y>dis[n])
            {
                cout<<b<<" ";
                continue;
            }
            dd = che(y,1,n);
            //cout<<dd<<"----\n";
            int ff = 1;
            while(1)
            {
                if(ff==1)
                {
                    if(dis[dd]-y>r)break;
                    if(atk[dd]<=b)
                    {
                        r-=dis[dd]-y;
                        y = dis[dd];
                        b+=atk[dd];
                        ddd[dd] =0;
                    }
                    else
                    {
                        r-=dis[dd]-y;
                        y = dis[dd];
                        ff = -1;
                    }
                }
                else 
                {
                    if(y-dis[dd]>r)break;
                    if(atk[dd]<=b)
                    {
                        r -= y-dis[dd];
                        y = dis[dd];
                        b+=atk[dd];
                        ddd[dd]  =0;
                    }
                    else
                    {
                        r-=y-dis[dd];
                        y = dis[dd];
                        ff = 1;
                    }                    
                }

                sd(ff);
                if(ddd[dd] == 0 && dd == 1) break;
                if(ddd[dd] == 0 && dd == n) break;
            }
            
            cout<<b<<" ";
        }


        cout<<"\n";


    }


    return 0;
}