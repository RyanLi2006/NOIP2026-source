#include<bits/stdc++.h>
using namespace std;
int c,t,n,q,x,a,ti;
int atk[600005],pos[600005];
/*
struct tre
{
    int pre,next,bj,po;
};
tre m[600004];
*/
int fin(int p)
{
    if(p<pos[1])
    {
        return 0;
    }
    else if(p==pos[n])
    {
        return n-1;
    }
    else if(p>pos[n])
    {
        return n;
    }
    else
    {
        for(int i=1;i<n;i++)
        {
            if(pos[i]<=p&&pos[i+1]>p)
            {
                return i;
            }
        }
    }
}
int dfs(int p,int di,long long tim,long long de)
{
    //cout<<p<<' '<<tim<<endl;
    if(tim>ti)
    {
        return de;
    }
    else if(tim==ti)
    {
        if(atk[p]<=de)
        {
            de+=atk[p];
        }
        return de;
    }
    if(atk[p]<=de)
    {
        long long o=long(atk[p]);
        atk[p]=0;
        dfs(p+di,di,tim+abs(long(pos[p+di])-long(pos[p])),de+o);
    }
    else
    {
        di=-di;
        if(atk[p-1]>de)
        {
            return de;
        }
        dfs(p+di,di,tim+abs(long(pos[p+di])-long(pos[p])),de);
    }
}
int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i1=1;i1<=t;i1++)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)
        {
            cin>>atk[i];
        }
        for(int i=1;i<=n;i++)
        {
            cin>>pos[i];
        }
        pos[n+1]=pos[0]=INT_MAX;
        for(int i=1;i<=q;i++)
        {
            cin>>a>>x>>ti;
            int p0=fin(x)+1;
            //cout<<p0;
            cout<<dfs(p0,1,long(pos[p0]-x),long(a))<<endl;
        }
    }
    return 0;
}
