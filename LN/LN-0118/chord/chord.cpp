#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,dx,u,d,p[11451],cnt=0,dd,e,f,g,h,cc;
bitset<40000>ip;
int gcdd(int d,int e)
{
    if(d%e==0)return e;
    return gcdd(e,d%e);
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    ip.set();
    for(int i=2;i<=38000;i++)
    {
        if(ip[i])
        {
            p[++cnt]=i;
            for(int j=2;j*i<=38000;j++)ip[i*j]=0;
        }
    }
    while(t--)
    {
        u=1e18;
        dx=-1;
        cin>>a>>b;
        if(b<a)swap(a,b);
        if(c>=16&&c<=18)
        {
            cout<<(b-a)*2<<'\n';
            continue;
        }
        if(b-a==1)cout<<a*b<<'\n';
        else
        {
            if(a==b)
            {
                cout<<a<<'\n';
                continue;
            }
            dd=0;
            e=b-a;
            for(int i=1;p[i]*p[i]<=b-a;i++)
            {
                if((b-a)%p[i]==0)
                {
                    dd=p[i];
                    break;
                }
            }
            if(!dd)
            {
                cout<<(b-a)*2<<'\n';
                continue;
            }
            else e/=dd;
            while(++dx<30000)
            {
                g=e*dx;
                if(g>b)
                {
                    f=g/(g/b)-b;
                    if((a+f)/gcdd(b+f,a+f)*(b+f)==g)u=min(u,g);
                }
                cc=gcdd(b+dx,a+dx);
                if(cc==a+dx)
                {
                    u=min(u,b+dx);
                    break;
                }
                else u=min((a+dx)/cc*(b+dx),u);
                
            }
            cout<<u<<'\n';
        }
    }
    return 0;
}
//glouqu,no gua fen,1=1=1=1=1=1=