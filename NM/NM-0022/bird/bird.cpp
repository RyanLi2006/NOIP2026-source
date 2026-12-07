#include<bits/stdc++.h>
using namespace std;

const long long mode=1e9+7;

long long llpow(long long a,long long b)
{
    long long c=a%mode;
    a=1;
    while(b!=0)
    {
        
        
        if(b&1)
        {
            a=(a%mode)*(c%mode);
        }
        c=(c%mode)*(c%mode);
        b>>=1;
    }
    return a;
    

}
set<tuple<long long,long long,long long>> a;
void dfs(tuple<int,int,int>);
// int ans=0;

int main(void)
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int cp=0,t=0;
    cin>>cp>>t;
    if(cp==1||cp==0)
    {
        while(t--)
        {
            // ans=0;
            long long ans=0;
            int n=0,p=0;
            a.clear();
            cin>>n>>p;
            tuple<long long,long long,long long> tin;
            cin>>get<0>(tin)>>get<1>(tin)>>get<2>(tin);
            dfs(tin);
            a.insert(tin);
            // for_each(a.cbegin(), a.cend(), [](auto x) {
            //     ans+=pow(p,(get<0>(x)+get<1>(x)+get<2>(x))%mode);
            // });
            for(auto i=a.cbegin();i!=a.end();i++)
            {
                ans+=pow(p,(get<0>(*i)+get<1>(*i)+get<2>(*i))%mode);
            }
            cout<<ans;
        }
    }
    return 0;
}
void dfs(tuple<int,int,int> b)
{
    if (get<0>(b)==get<1>(b)&&get<1>(b)==get<2>(b)&&get<2>(b)==0)
    {
        return;
    }
    for(int i=1;i<=3;i++)
    {
        for(int l=1;l<=i;l++)
        {
            for(int r=i;r<=3;r++)
            {
                if(r<l)
                {
                    continue;
                }else{
                    tuple<int,int,int> n=b;
                    for(int j=l;j<=r;i++)
                    {
                        if(j==1)
                        {
                            if(i==1)
                            {
                                get<0>(n)=get<0>(b);
                            }else if(i==2)
                            {
                                get<0>(n)=get<1>(b);
                            }else{
                                get<0>(n)=get<2>(b);
                            }
                            // get<0>(n)=get<i-1>(b);
                        }else if(j==2)
                        {
                            if(i==1)
                            {
                                get<1>(n)=get<0>(b);
                            }else if(i==2)
                            {
                                get<1>(n)=get<1>(b);
                            }else{
                                get<1>(n)=get<2>(b);
                            }
                        }else{
                            if(i==1)
                            {
                                get<2>(n)=get<0>(b);
                            }else if(i==2)
                            {
                                get<2>(n)=get<1>(b);
                            }else{
                                get<2>(n)=get<2>(b);
                            }
                        }
                        // get<j-1>(n)=get<i-1>(b);
                    }
                    if(a.find(n)!=a.end())
                    {
                        a.insert(n);
                        dfs(n);
                    }
                }
            }
        }
    }
    return;
}