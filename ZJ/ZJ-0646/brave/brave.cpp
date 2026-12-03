#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
int n,q;
struct node
{
    int a,x;
}m[600005];
node zh[600005],fu[600005];
bool cmp(node &q,node &p)
{
    return q.x<p.x;
}
void solve()
{
    for(int i=1;i<=n;i++)
    {
        cin>>m[i].a;
    }
    for(int i=1;i<=n;i++)
    {
        cin>>m[i].x;
    }
    int zhidx=1;
    int fuidx=1;    
    for(int i=1;i<=n;i++)
    {

        if(m[i].x>=0) 
        {
            zh[zhidx].x=m[i].x;
            zh[zhidx].a=m[i].a;
            zhidx++;
        }
        else
        {
            fu[fuidx].x=m[i].x;
            fu[fuidx].a=m[i].a;
            fuidx++;
        }
    }
    sort(m+1,m+n+1,cmp);
//    sort(zh+1,zh+n+1,cmp1);
//    sort(fu+1,fu+n+1,cmp0);
    while(q--)
    {
        bool fx=1;
        int b,y,r;
        cin>>b>>y>>r;
        int i=1;
        while(r>=0)
        {
        	int idx=1;
        	int midx=m[idx].x;
            r-=(midx-y);
            y+=fx*(midx-y);
            if(r>=0&&b>=m[midx].a)
            {
                b+=m[midx].a;
                m[midx].a=0;
            }
            else
            {
                if(r<0)
                {
                    cout<<b<<" ";
                }
                else if(b<m[midx].a)
                {
                    fx=fx*-1;
                }
            }
            idx++;
        }
    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        solve();
        cout<<"\n";
    }
    return 0;
}
