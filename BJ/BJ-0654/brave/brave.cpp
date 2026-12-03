#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll a[600005],v[600005];
ll as[600005];
ll pre[600005],prem[600005],nxtm[600005];
struct node
{
    ll b,y,t,id;
};
bool cmp1(node a,node b)
{
    return a.b<b.b;
}
vector<node> qry;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    int id,T;
    cin>>id>>T;
    if(id>=15&&id<=17)
    {
        while(T--)
        {
            qry.clear();
            int n,q;
            cin>>n>>q;
            int Q=q;
            ll x;
            for(int i=1;i<=n;++i)
            {
                cin>>x;
                v[i]=x-pre[i-1];
                pre[i]=pre[i-1]+x;
            }
            pre[n+1]=pre[n];
            for(int i=1;i<=n;++i)cin>>a[i];
            int cnt=0;
            while(q--)
            {
                ll b,y,t;
                cin>>b>>y>>t;
                qry.push_back({b,y,t,++cnt});
            }
            sort(qry.begin(),qry.end(),cmp1);
            int now=1;
            for(auto it:qry)
            {
                while(it.b>=v[now+1]&&now<n)++now;
                int j=lower_bound(a+1,a+n+1,it.y+it.t)-a;
                as[it.id]=pre[min(now,j)]+it.b;
            }
            for(int i=1;i<=Q;++i)cout<<as[i]<<' ';
            cout<<endl;
        }
        return 0;
    }
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        prem[0]=0;
        for(int i=1;i<=n;++i)
        {
            cin>>v[i];
            pre[i]=pre[i-1]+v[i];
            prem[i]=max(prem[i-1],v[i]);
        }
        pre[n+1]=pre[n];
        nxtm[n+1]=0;
        for(int i=n;i>=1;--i)
        {
            nxtm[i]=max(nxtm[i+1],v[i]);
        }
        for(int i=1;i<=n;++i)cin>>a[i];
        while(q--)
        {
            ll b,y,t;
            cin>>b>>y>>t;
            int it=upper_bound(a+1,a+n+1,y)-a;
            if(it==n+1)
            {
                cout<<b<<' ';
                continue;
            }
            int la=y,fl=0,l=it-1,r=it;
            bool way=true;
            while(true)
            {
                ll dis=a[it],val=v[it];
                //cout<<dis<<' ';
                if(t-abs(dis-la)<0)break;
                if(fl==2)break;
                t-=abs(dis-la);
                la=dis;
                if(way&&b>=nxtm[it])
                {
                    int jt=lower_bound(a+it,a+n+1,t+dis)-a;
                    if(jt==n+1)jt=n;
                    if(a[jt]>dis+t)--jt;
                    b+=pre[jt]-pre[it-1];
                    break;
                }
                if(!way&&b>=prem[it])
                {
                    int jt=upper_bound(a+1,a+it+1,dis-t)-a;
                    if(a[jt-1]>=dis-t)--jt;
                    b+=pre[it]-pre[jt-1];
                    break;
                }
                if(b<val)
                {
                    ++fl;
                    way=!way;
                    if(it==1&&!way||it==n&&way)break;
                    if(way)it=r;
                    else it=l;
                    continue;
                }
                fl=0;
                b+=val;
                if(it==1&&!way||it==n&&way)break;
                if(way)++it,++r;
                else --it,--l;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}