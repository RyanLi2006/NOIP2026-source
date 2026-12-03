//8：00  我的91号王座你怎么亖了？
//8：00  五瓦！被换到了147号
//8：02  哈哈哈哈哈哈哈哈！同学的电脑也炸辣！被换到我对面落！
//8：10  研究Code::Blocks IDE中的C::B-Tris和C::B Snake
//8：15  添加了中文输入法
//8：15  ？？电脑你怎么亖了？？
//8：16  太好了监考员把电脑重启了电脑活了
#include<bits/stdc++.h>
using namespace std;
int c,t;
long long gcd(long long a,long long b)
{
    if(b==0)
    {
        return a;
    }
    else
    {
        return gcd(b,a%b);
    }
}
long long mm(long long a,long long b)
{
    return a*b/gcd(a,b);
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    cin>>c>>t;
    while(t--){
    long long a,b;
    cin>>a>>b;
    if(abs(a-b)==1)
    {
        cout<<a*b;
    }
    else if(a%b==0||b%a==0)
    {
        cout<<max(a,b);
    }
    else
    {
        if(a>b)
        {
            long long c=a;
            a=b;
            b=c;
        }
        vector<long long> p;
        for(long long i=1;i<=100000;i++)
        {
            int f=1;
            for(long long j=2;j<=sqrt(i);j++)
            {
                if(i%j==0)
                {
                    f=0;
                    break;
                }
            }
            if(f)
            {
                p.push_back(i);
            }
        }
        long long ans=mm(a,b);
        if(b-a>a)
        {
            for(int i=0;i<p.size();i++)
            {
                if((b-a)<a*p[i])
                {
                    break;
                }
                long long q=(b-a)/p[i];
                if(q*p[i]==b-a)
                {
                    ans=min(ans,mm((b-a)/p[i],(b-a)/p[i]+b-a));
                }
            }      
 
            int f=1;
            for(long long i=1;i<=sqrt(b-a);i++)
            {
                if((b-a)%(a+i)==0)
                {
                    ans=min(ans,mm(a+i,b+i));
                    f=0;
                    break;
                }
            }
            if(f)ans=min(ans,mm(a,b));
        }
        else if(b-a<a)
        {
            long long c=b/(b-a)+1;
            ans=min(mm(c*(b-a),(c-1)*(b-a)),ans);
            
        }
        cout<<ans;
    }
    cout<<endl;
    }
}