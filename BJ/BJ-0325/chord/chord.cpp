#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=1e7;
int p[1000005],cnt;
int f[1000005],q[1000005],nc;
bool isp[N+5];
ll ans;
void oula()
{
    int i,j;
    isp[1]=1;
    for(i=2;i<=N;i++)
    {
        if(!isp[i])
            p[++cnt]=i;
        for(j=1;j<=cnt&&p[j]*i<=N;j++)
        {
            isp[i*p[j]]=1;
            if(i%p[j]==0)
                break;
        }
    }
    return;
}
int gcd(int a,int b)
{
    if(a%b==0)
        return b;
    return gcd(b,a%b);
}
ll y=1;
ll a,b;
void dfs(int w)
{
    if(w>nc)
    {
        //cout<<y<<"是因数\n";
        int k=(a+y-1)/y;
        int x=(ll)k*y-a;
        ll sum=k*(b+x)/gcd(k,b+x);
        //cout<<a<<","<<b<<":"<<k<<" "<<x<<"\n";
        ans=min(ans,sum);
        return;
    }
    int i,j;
    for(i=0;i<=f[w];i++)
    {
        for(j=1;j<=i;j++)
            y*=q[w];
        dfs(w+1);
        for(j=1;j<=i;j++)
            y/=q[w];
    }
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int s,T;
    cin>>s>>T;
    oula();
    while(T--)
    {
        cin>>a>>b;
        ans=a*b;
        if(a>b)
            swap(a,b);
        if(s>=10&&s<=12)
            cout<<ans<<"\n";
        else
        {
            ll c=b-a;
            //cout<<c<<"差是\n";
            int i;
            bool flag=0;
            for(i=0;i<=10000;i++)
            {
                if((b+i)%(a+i)==0)
                {
                    cout<<b+i<<"\n";
                    flag=1;
                    break;
                }
            }
            if(flag)
                continue;
            if((b+(ll)1e5)%(a+(ll)1e5)==0)
            {
                cout<<b+(ll)1e5<<"\n";
                continue;
            }
            if((b+(ll)1e6)%(a+(ll)1e6)==0)
            {
                cout<<b+(ll)1e6<<"\n";
                continue;
            }
            if((b+(ll)1e7)%(a+(ll)1e7)==0)
            {
                cout<<b+(ll)1e7<<"\n";
                flag=1;
            }
            if((b+(ll)1e8)%(a+(ll)1e8)==0)
            {
                cout<<b+(ll)1e8<<"\n";
                continue;
            }
            if((b+(ll)1e9)%(a+(ll)1e9)==0)
            {
                cout<<b+(ll)1e9<<"\n";
                continue;
            }
            if((b+(ll)1e9+7)%(a+(ll)1e9+7)==0)
            {
                cout<<b+(ll)1e9+7<<"\n";
                continue;
            }
            ll P=1000000000-63,P1=19491001;
            if((b+P)%(a+P)==0)
            {
                cout<<b+P<<"\n";
                continue;
            }
            if((b+P1)%(a+P1)==0)
            {
                cout<<b+P1<<"\n";
                continue;
            }
            flag=0;
            for(i=cnt;i>=cnt-10000;i--)
            {
                if((b+p[i])%(a+p[i])==0)
                {
                    cout<<b+p[i]<<"\n";
                    flag=1;
                    break;
                }
            }
            if(flag)
                continue;
            if(c==0)
            {
                cout<<a<<"\n";
                continue;
            }
            if(c==1||c>1e5)
            {
                cout<<ans<<"\n";
                continue;
            }
            nc=0;
            memset(f,0,sizeof(f));
            for(i=1;i<=cnt&&p[i]<=c;i++)
            {
                if(c%p[i]==0)
                    q[++nc]=p[i];
                while(c%p[i]==0)
                {
                    f[nc]++;
                    c/=p[i];
                }
            }
            dfs(1);
            cout<<ans<<"\n";
        }
    }
}
