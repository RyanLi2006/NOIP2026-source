#include<bits/stdc++.h>
using namespace std;

const int N=6e5+10;

long long v[N],w[N],n,q;
bool vis[N];

int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    int c,t;
    cin>>c>>t;

    if(c>=15&&c<=17)
    {
        while(t--)
        {
            cin>>n>>q;
            for(int i=1; i<=n; i++)
            {
                cin>>v[i];
                v[i]=v[i-1];
            }
            for(int j=1; j<=n; j++)
            {
                cin>>w[j];
                w[j];
            }

            while(q--)
            {
                int now,num,ti;
                cin>>now>>num>>ti;
                for(int i=1; i<=n; i++)
                {
                    if(num+v[i-1]<v[i])
                    {
                        cout<<num+v[i-1]<<endl;
                        break;
                    }
                    if(w[i]-now>ti)
                    {
                        cout<<num+v[i-1]<<endl;
                        break;
                    }
                }
            }
        }
        return 0;
    }
    while(t--)
    {
        //memset(v,0,sizeof(v));
        //memset(w,0,sizeof(w));
        cin>>n>>q;
        for(int i=1; i<=n; i++)
        {
            cin>>v[i];
        }
        for(int j=1; j<=n; j++)
        {
            cin>>w[j];
        }

        while(q--)
        {
            memset(vis,0,sizeof(vis));
            long long now,num,ti,uset=0,face=1,l,r,tot=0;
            cin>>num>>now>>ti;
            r=lower_bound(w+1,w+1+n,now)-w;
            l=r-1;
            while(uset<=ti)
            {
                //cout<<nxt<<" "<<uset<<endl;
                int nxt;
                if(face)
                {
                    nxt=r;
                }
                else
                {
                    nxt=l;
                }
                if(nxt<=0||nxt>n)
                {
                    break;
                }
                uset+=abs(now-w[nxt]);
                now=w[nxt];
                if(uset>ti)
                {
                    break;
                }
                if(v[nxt]>num)
                {
                    tot++;
                    if(tot>3)
                    {
                        break;
                    }
                    face=face^1;
                }
                else
                {
                    num+=v[nxt];
                    if(face)
                    {
                        r++;
                    }
                    else
                    {
                        l--;
                    }
                    tot=0;
                }
                //cout<<uset<<endl;
            }
            cout<<num<<" ";
        }
        cout<<endl;
    }

    return 0;
}
