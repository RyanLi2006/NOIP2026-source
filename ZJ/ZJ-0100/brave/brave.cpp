#include<bits/stdc++.h>
using namespace std;
void main1();
void main2();
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--)
    {
        if(c<=9)
        {
            main1();
        }
        else

        {
            main2();
        }
    }
}
constexpr int MAXN=5e5+10;
long long a[MAXN],x[MAXN];
void main1()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    for(int i=1;i<=q;i++)
    {
        long long b,y,r;
        cin>>b>>y>>r;
        int you_wu=lower_bound(x+1,x+n+1,y)-x,zuo_wu=you_wu-1;
        long long pos=y;
        while(r>=0)
        {
            int ppp=0;
            while(you_wu!=n+1&&r>=0)
            {
                if(x[you_wu]-pos>r)
                {
                    cout<<b<<' ';
                    r=-1;
                    goto ed;
                }
                r-=x[you_wu]-pos;
                pos=x[you_wu];
                if(a[you_wu]>b)
                {
                    break;
                }
                b+=a[you_wu];
                you_wu++;
                ppp++;
            }
            if(you_wu==n+1)
            {
                cout<<b<<' ';
                r=-1;
                goto ed;
            }
            while(zuo_wu!=0&&r>=0)
            {
                if(pos-x[zuo_wu]>r)
                {
                    cout<<b<<' ';
                    r=-1;
                    goto ed;
                }
                r-=pos-x[zuo_wu];
                pos=x[zuo_wu];
                if(a[zuo_wu]>b)
                {
                    break;
                }
                b+=a[zuo_wu];
                zuo_wu--;
                ppp++;
            }
            if(zuo_wu==0||ppp==0)
            {
                cout<<b<<' ';
                r=-1;
                goto ed;
            }
        }
        ed:1==1;
    }
    cout<<'\n';
}
long long pre_sum[MAXN];
long long you_yu[MAXN];
void main2()
{
    int n,q;
    cin>>n>>q;
    for(int i=1;i<=n;i++)
    {
        cin>>a[i];
        pre_sum[i]=pre_sum[i-1]+a[i];
    }
    for(int i=1;i<=n;i++)
    {
        cin>>x[i];
    }
    for(int i=1;i<=n;i++)
    {
        you_yu[i]=a[i]-pre_sum[i-1];
        you_yu[i]=max(you_yu[i],you_yu[i-1]);
    }
    for(int i=1;i<=q;i++)
    {
        long long b,y,r;
        cin>>b>>y>>r;
        auto tmp=upper_bound(x+1,x+n+1,y+r)-x-1;
        auto tmp1=upper_bound(you_yu+1,you_yu+n+1,b)-you_yu-1;
        cout<<b+pre_sum[min(tmp,tmp1)]<<' ';
    }
    cout<<'\n';
}