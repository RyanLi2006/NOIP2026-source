#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
struct node
{
    ll a,b,c;
}d[1000009];
ll cnt=1,mod=1e9+7;

void s7(ll x,ll y,ll z)
{
    d[cnt++]={x,y,z};
    d[cnt++]={1,y,z};
    d[cnt++]={1,1,z};
    d[cnt++]={1,1,1};
}
void s6(ll x,ll y,ll z)
{
    s7(x,y,z);
    s7(x,2,z);
    s7(2,2,z);
    s7(2,2,2);
    s7(x,2,2);
}
void s3(ll x,ll y,ll z)
{
    d[cnt++]={x,y,z};
    d[cnt++]={x,y,3};
    d[cnt++]={x,3,3};
    d[cnt++]={3,3,3};
    s6(x,y,z);
    s6(x,y,3);
    s6(x,3,3);
    s6(3,3,3);
    return ;
}

void s2(ll x,ll y,ll z)
{
    s3(x,y,z);
    s3(x,2,z);
    s3(2,2,z);
    s3(2,2,2);
    s3(x,2,2);
}
void s1(ll x,ll y,ll z)
{
    s2(x,y,z);
    s2(1,y,z);
    s2(1,1,z);
    s2(1,1,1);
}
void s5(ll x,ll y)
{
    d[cnt++]={x,y,1};
    d[cnt++]={2,2,1};
    d[cnt++]={x,2,1};
}
void s4(ll x,ll y)
{
    s5(x,y);
    s5(1,y);
    s5(1,1);
}

bool cmp1(node x,node y)
{
    if(x.a==y.a)
    {
        if(x.b==y.b)return x.c<y.c;
        return x.b<y.b;
    }
    return x.a<y.a;
}
bool cmp2(node x,node y)
{
    if(x.a==y.a)
    {
        return x.b<y.b;
    }
    return x.a<y.a;
}
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    ll c,t,x,y,z,n,p,ans=0;
    cin>>c>>t;
    for(int o=1;o<=t;o++)
    {
        cin>>n>>p;
        cnt=1,ans=0;
        if(n==3)
        {
            cnt=1,ans=0;
            cin>>x>>y>>z;
            s1(x,y,z);
            sort(d+1,d+cnt,cmp1);
            for(int i=1;i<cnt;i++)
            {
                if((d[i].a!=d[i-1].a)||(d[i].b!=d[i-1].b)||(d[i].c!=d[i-1].c))
                {
                    ll r=pow(p,d[i].a+d[i].b+d[i].c);
                    ans+=(r)%mod;
                    ans%=mod;
                }
            }
            cout<<ans%mod<<endl;
        }
        else if(n==2)
        {
            cin>>x>>y;
            s4(x,y);
            sort(d+1,d+cnt,cmp2);
            for(int i=1;i<cnt;i++)
            {
                if((d[i].a!=d[i-1].a)||(d[i].b!=d[i-1].b))
                {
                    ll r=pow(p,d[i].a+d[i].b);
                    ans+=(r)%mod;
                    ans%=mod;
                }
            }
            cout<<ans%mod<<endl;
        }
        else
        {
            cin>>x;
            if(x==0)cout<<(1+p)%mod<<endl;
            else cout<<p%mod<<endl;
        }
    }
    return 0;
}
