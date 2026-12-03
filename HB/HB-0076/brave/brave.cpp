#include <iostream>
#include <algorithm>
#include <vector>
using namespace std;

int c,t;
int n,q;
int atk[100005];
int sites[100005];
int y;
long long int b,r; 

void init()
{
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>atk[i];
    for(int i=1;i<=n;i++)cin>>sites[i];
}

int main()
{
    ios::sync_with_stdio(false);
    cin.tie();
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    
    for(int sss=1;sss<=t;sss++)
    {
        init();
        for(int i=1;i<=q;i++)
        {
            cin>>b>>y>>r;
            int nxt = upper_bound(sites+1,sites+n+1,y)-sites;
            int pre = nxt-1;
            while(r>=0)
            {
                // cout<<nxt<<' '<<pre<<' '<<b<<'\n';
                if(atk[nxt]>b && atk[pre]>b)break;
                while(1)
                {   
                    if(nxt>n)break;
                    r-=(sites[nxt]-y);
                    y = sites[nxt];
                    if(r>=0 && atk[nxt]<=b)b+=atk[nxt];
                    else break;
                    nxt++;
                    // cout<<nxt<<' '<<pre<<' '<<b<<'\n';
                }if(nxt>n)break;
                while(1)
                {
                    if(pre<=0)break;
                    r-=(y-sites[pre]);
                    y = sites[pre];
                    if(r>=0 && atk[pre]<=b)b+=atk[pre];
                    else break;
                    pre--;
                    // cout<<nxt<<' '<<pre<<' '<<b<<'\n';
                }
                if(pre<=0)break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
}