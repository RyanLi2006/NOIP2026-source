#include<bits/stdc++.h>

using namespace std;
using ll=long long;
ll c,t,n,q;
ll a[600010],b[600010],sum[600010],su[600010];
ll aa[6000010],bb[600010],ssu[600010];
ll N,Q;
ll v,ss,r;
ll fl=0,cnt;
int main()
{
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
  //  cout<<"**"<<'\n';
    while(t--)
    {
        cin>>n>>q;

        n=N+n;
  //      cout<<"$$"<<n<<'\n';
        sum[N]=0;
        for(int i=N+1;i<=n;i++)
        {
            cin>>a[i];
           // sum[i]=sum[i-1]+a[i];
           // su[i]=sum[i]-2*sum[i-1];

           aa[i]=a[i];
        }
        for(int i=N+1;i<=n;i++)
        {
            cin>>b[i];
           //bb[n+N-i+1]=b[i];
        }
 //       cout<<"*"<<'\n';










        while(q--)
        {
  //      cout<<"***"<<'\n';
        for(int i=N+1;i<=n;i++)
        {
            a[i]=aa[i];
        }
        cnt=0;
        fl=0;
        cin>>v>>ss>>r;
        auto s=upper_bound(b+N+1,b+n+1,ss);
        auto sss=s-b;
   //     cout<<sss<<'\n';
        if(*s-ss>r||ss>b[n])
        {
            cout<<v<<' ';
            continue;
        }
        r=r-(*s-ss);
        if(v>=a[sss])
        {
            v=v+a[sss];
  //          cout<<"#"<<v<<' '<<a[sss]<<'\n';
            a[sss]=0;
            sss++;
            cnt=0;
        }
        else
        {
            fl=(fl+1)%2;
            cnt++;
            sss--;
        }
        while(1)
        {
            if(cnt>3||r<=0||sss==n+1||sss==N)
            {
               // cout<<v<<'\n';
                break;
            }
            if(fl==0)
            {
                while(1)
                {
                    if(sss==n+1) break;
                    r=r-(b[sss]-b[sss-1]);
                    if(v>=a[sss]&&r>=0)
                    {
                        v+=a[sss];
                        a[sss]=0;
                        sss++;
                        cnt=0;
                    }
                    else
                    {
                        fl=(fl+1)%2;
                        cnt++;
                        sss--;
                        break;
                    }
                }
            }
            else
            {
                while(1)
                {
                    if(sss==N) break;
                    r=r-(b[sss+1]-b[sss]);
                    if(v>=a[sss]&&r>=0)
                    {
                        v+=a[sss];
                        a[sss]=0;
                        sss--;
                        cnt=0;
                    }
                    else
                    {
                        fl=(fl+1)%2;
                        cnt++;
                        sss++;
                        break;
                    }
                }
            }
        }
        cout<<v<<' ';

    }
    N=n;
    cout<<'\n';
    }
    return 0;
}
