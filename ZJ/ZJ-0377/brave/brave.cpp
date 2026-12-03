#include<bits/stdc++.h>
using namespace std;
#define int long long 
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(nullptr);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin>>c>>T;
    while(T--)
    {
        int n,q;
        cin>>n>>q;
        vector<int> a(n);
        for(int i=0;i<n;++i)cin>>a[i];
        vector<int> x(n);
        for(int i=0;i<n;++i)cin>>x[i];
        if(n<=2000)
        {
            while(q--)
            {
                int b,y,r;
                cin>>b>>y>>r;
                vector<bool> vis(n);
                int id=lower_bound(x.begin(),x.end(),y)-x.begin();
                int tim=0;
                int last=y;
                int idx=id;
                bool ok=true;
                bool check=false;
                if(id==n) 
                {
                    cout<<b<<' ';
                    continue;
                }
                while(true)
                {
                    tim+=abs(x[idx]-last);
                    if(tim>r) break;
                    last=x[idx];
                    if(!vis[idx])
                    { 
                        if(b>=a[idx]) 
                        {
                            b+=a[idx];
                            vis[idx]=1;
                            check=false;
                        }
                        else 
                        {
                            if(check) break;
                            ok=!ok;
                            check=true;
                        }
                    }
                    //cout<<tim<<' '<<last<<' '<<b<<' '<<ok<<' '<<'\n';
                    if(ok) 
                    {
                        if(idx==n-1) break;
                        ++idx;
                    }
                    else 
                    {
                        if(idx==0) break;
                        --idx;
                    }
                }
                if(q!=0) cout<<b<<' ';
                else cout<<b;
            }
            cout<<'\n';
        }
        else
        {
            vector<int> lim(n);
            vector<int> sum(n);
            int last=0;
            for(int i=0;i<n;++i) 
            {
                if(i>0) lim[i]=max(lim[i-1],(a[i]-last)),sum[i]=sum[i-1]+a[i];
                else lim[i]=a[i]-last,sum[i]=a[i];
                last+=a[i];
            }
            while(q--)
            {
                int b,y,r;
                cin>>b>>y>>r;
                if(b<lim[0]||x[0]-y>r) 
                {
                    if(q) cout<<b<<' ';
                    else cout<<b;
                }
                else
                {
                    int id1=upper_bound(lim.begin(),lim.end(),b)-lim.begin()-1;
                    int id2=upper_bound(x.begin(),x.end(),r+y)-x.begin()-1;
                    if(q) cout<<b+sum[min(id1,id2)]<<' ';
                    else cout<<b+sum[min(id1,id2)];
                }
            }
            cout<<'\n';
        }
    }
}