#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,t;
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--)
    {
        int n,q;
        cin>>n>>q;
        vector<ll> a(n+1),x(n+1);
        for(int i=1;i<=n;i++)
            cin>>a[i];
        for(int i=1;i<=n;i++)
            cin>>x[i];
        vector<ll> b(q+1),y(q+1),r(q+1);
        for(int i=1;i<=q;i++)
            cin>>b[i]>>y[i]>>r[i];
        for(int k=1;k<=q;k++)
        {
            vector<bool> def(n+1,false);
            vector<int> cnt(n+1,0);
            ll cur=y[k],atk=b[k],rst=r[k];
            int dir=1;
            while(rst--)
            {
                cur+=dir;
                for(int i=1;i<=n;i++)
                {
                    if(cur==x[i]&&def[i]==false)
                    {
                        if(atk>=a[i])
                        {
                            atk+=a[i];
                            def[i]=true;
                            cnt[i]=-1;
                        }
                        else
                        {
                            dir*=(-1);
                            cnt[i]++;
                        }
                        break;
                    }
                }
                if((cur>x[n]&&dir==1)||(cur<x[1]&&dir==-1))
                    break;
                bool mark=false;
                for(int i=1;i<=n;i++)
                    if(cnt[i]>3) mark=true;
                if(mark) break;
            }
            cout<<atk<<" ";
        }
        cout<<endl;
    }
    return 0;
}
