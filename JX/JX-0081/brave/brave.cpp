#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t,n,q,gz[500050],zb[500050];
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    for(int i=1;i<=t;i++)
    {
        map<int,int>k;
        cin>>q>>n;
        for(int o=1;o<=q;o++)
            cin>>gz[o];
        for(int o=1;o<=q;o++)
            {
                cin>>zb[o];
                k[zb[o]]=gz[o];
                }
        sort(zb+1,zb+q+1);
        //cout<<"kjdf";
        for(int o=1;o<=n;o++)
        {
            int b,y,r,fx=1,l=1,kl=q,bj=-1;
            cin>>b>>y>>r;
            while(l<=kl)
            {//cout<<"djk";
                int zj=(l+kl)/2;
                if(zb[zj]>y)
                    {kl=zj-1,bj=zj-1;
                   // cout<<zb[zj]<<" "<<y<<endl;
                    }
                else l=zj+1;
            }
            if(bj==-1)
            {
                cout<<b<<" ";
                continue;
            }
            else {
               if(r<zb[bj]-y)
                    continue;
            }
            while(r!=0)
            {
                int jl=zb[fx+bj]-y;
                if(jl<0)jl=-jl;
                if(r<jl){r=0;break;}
                if(bj==0&&fx==-1)
                    break;
                if(bj==q&&fx==1)
                    break;
                else {
                    if(b>=k[zb[fx+bj]])
                    {
                        b+=k[zb[fx+bj]];
                        r-=jl;
                        y=zb[fx+bj];
                        bj+=fx;
                    }
                    else y=zb[fx+bj],fx=-fx,r-=jl,bj-=fx;
                }

            }
            cout<<b<<" ";
        }
        cout<<endl;
    }
}
