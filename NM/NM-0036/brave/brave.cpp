#include <bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,xt,rt,cntl,cntr,sum,w[500005],x[500005];
bool p;
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>w[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        while(q--)
        {
            p=1;
            sum=0;
            cin>>b>>xt>>rt;
            cntl=upper_bound(x+1,x+n+1,xt)-x-1;
            cntr=upper_bound(x+1,x+n+1,xt)-x;
            while(sum<=rt)
            {
                if((cntl<1||b<w[cntl])&&(cntr>n||b<w[cntr]))
                {
                    cout<<b;
                    if(q) cout<<' ';
                    break;
                }
                if((cntl<1&&(!p))||(cntr>n&&p))
                {
                    cout<<b;
                    if(q) cout<<' ';
                    break;
                }
                if(p)
                {
                    if(b<w[cntr])
                    {
                        p=0;
                        if(sum+(x[cntr]-xt)>rt)
                        {
                            cout<<b;
                            if(q) cout<<' ';
                            break;
                        }
                        sum+=x[cntr]-xt;
                        xt=x[cntr];
                    }
                    else
                    {
                        if(sum+(x[cntr]-xt)>rt)
                        {
                            cout<<b;
                            if(q) cout<<' ';
                            break;
                        }
                        sum+=x[cntr]-xt;
                        b+=w[cntr];
                        xt=x[cntr];
                        cntr++;
                    }
                }
                else
                {
                    if(b<w[cntl])
                    {
                        p=1;
                        if(sum+(xt-x[cntl])>rt)
                        {
                            cout<<b;
                            if(q) cout<<' ';
                            break;
                        }
                        sum+=xt-x[cntl];
                        xt=x[cntl];
                    }
                    else
                    {
                        if(sum+(x[cntr]-xt)>rt)
                        {
                            cout<<b;
                            if(q) cout<<' ';
                            break;
                        }
                        sum+=xt-x[cntl];
                        b+=w[cntl];
                        xt=x[cntl];
                        cntl--;
                    }
                }
            }
        }
        if(t) cout<<'\n';
    }
    return 0;
}
