#include<iostream>
#include<vector>
#include<cstring>
#include<climits>
#include<algorithm>
#define int long long
using namespace std;

int c,t,n,q,a[500005],x[500005],sum[500005];
bool vis[2005];

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++)   cin>>a[i];
        x[0]=LLONG_MIN;
        x[n+1]=LLONG_MAX;
        for(int i=1;i<=n;i++)   cin>>x[i];
        vector<int> v1,v2;
        for(int i=1;i<=n;i++)
        {
            if(a[i]>sum[i-1])
            {
                v1.push_back(a[i]-sum[i-1]);
                v2.push_back(i);
            }
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<v1.size();i++)    v1[i]=max(v1[i],v1[i-1]);
        while(q--)
        {
            long long b,y,r;
            cin>>b>>y>>r;
            if(y<x[1])
            {
                int pos1=upper_bound(v1.begin(),v1.end(),b)-v1.begin();
                if(pos1==v1.size()) pos1=n+1;
                else    pos1=v2[pos1];
                int pos2=upper_bound(x+1,x+n+1,y+r)-x-1;
                if(pos1>pos2)   cout<<b+sum[pos2]<<' ';
                else    cout<<b+sum[pos1-1]<<' ';
                continue;
            }
            if(y>x[n])
            {
                cout<<b<<' ';
                continue;
            }
            bool op=1;
            int cur=y;
            memset(vis,0,sizeof vis);
            while(r>0)
            {
                int pos1=lower_bound(x+1,x+n+1,cur)-x-1,pos2=upper_bound(x+1,x+n+1,cur)-x;
                while(pos1 && vis[pos1])    pos1--;
                while(pos2<=n && vis[pos2]) pos2++;
                bool flag=true;
                if(pos1 && pos2<=n && a[pos1]>b && a[pos2]>b)  break;
                if(op)
                {
                    if(pos2==n+1) break;
                    while(pos2<=n)
                    {
                        if(vis[pos2])   pos2++;
                        else
                        {
                            if(abs(cur-x[pos2])<=r)
                            {
                                r-=abs(cur-x[pos2]),cur=x[pos2];
                                if(a[pos2]<=b)  vis[pos2]=1,b+=a[pos2++];
                                else
                                {
                                    break;
                                }
                            }
                            else
                            {
                                flag=false;
                                break;
                            }
                        }
                    }
                    if(pos2==n+1) break;
                }
                else
                {
                    if(pos1==0) break;
                    while(pos1)
                    {
                        if(vis[pos1])   pos1--;
                        else
                        {
                            if(abs(cur-x[pos1])<=r)
                            {
                                r-=abs(cur-x[pos1]),cur=x[pos1];
                                if(a[pos1]<=b)  vis[pos1]=1,b+=a[pos1--];
                                else
                                {
                                    break;
                                }
                            }
                            else
                            {
                                flag=false;
                                break;
                            }
                        }
                    }
                    if(pos1==0) break;
                }
                if(!flag)   break;
                op=!op;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
