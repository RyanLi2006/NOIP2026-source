#include<bits/stdc++.h>
using namespace std;
const int N=1e6+5;
void ex_gcd(long long a,long long b,long long &x,long long &y)
{
    if(!b)
    {
        x=1,y=0;
        return;
    }
    ex_gcd(b,a%b,y,x);
    y-=a/b*x;
}
long long gcd(long long a,long long b)
{
    if(!b)
    {
        return a;
    }
    return gcd(b,a%b);
}
long long ans=2e9;
long long a,b;
vector<pair<int,int> > p;
int n;
void dfs(int dep,long long num)
{
    if(dep==n)
    {
        // printf("%lld\n",num);
        if(num>=a)
        {
            ans=min(ans,num);
        }
        return;
    }
    long long add=1;
    for(int i=0;i<=p[dep].second;i++,add=add*p[dep].first)
    {
        dfs(dep+1,num*add);
    }
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    scanf("%d%d",&c,&t);
    
    while(t--)
    {
        scanf("%lld%lld",&a,&b);
        if(a==b)
        {
            printf("%lld\n",b);
            continue;
        }
        if(a>b)
            swap(a,b);
        long long x,y,d=b-a;
        if(d<=a)
        {
            ex_gcd(b-a,1,x,y);
            x=x*b,y=-(y*b);
            long long k=(-y+b-a-1)/(b-a);
            y+=k*(b-a);
            x+=k;
            a+=y,b+=y;
            long long GCD=gcd(a,b);
            printf("%lld\n",a*b/GCD);
        }else
        {
            ans=2e9;
            vector<pair<int,int> > temp;
            swap(p,temp);
            x=d;
            for(long long i=2;i*i<=x;i++)
            {
                if(x%i==0)
                {
                    int cnt=0;
                    while(x%i==0)
                    {
                        x/=i;
                        cnt++;
                    }
                    p.push_back({i,cnt});
                }
            }
            if(x!=1)
                p.push_back({x,1});
            n=p.size();
            dfs(0,1);
            x=ans-a;
            a+=x,b+=x;
            // printf("%lld\n",ans);
            long long GCD=gcd(a,b);
            printf("%lld\n",a*b/GCD);
        }
    }
    return 0;
}