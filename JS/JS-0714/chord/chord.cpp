#include <bits/stdc++.h>
using namespace std;
#define int long long
int p[100000];
signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t,a,b,ans,k=1;
    cin>>c>>t;
    p[0]=2;
    for(int i=3;i*i<=1000000000;i+=2)
    {
        bool flag=1;
        for(int j=0;j<k;j++)
        {
            if(!(i%p[j]))
            {
                flag=0;
                break;
            }
        }
        if(flag)
            p[k++]=i;
    }
    while(t--)
    {
        cin>>a>>b;
        c=a>b?a:b;
        b=a<b?a:b;
        a=c,ans=1,c=a-b;
        int i=0;
        if(c>b)
        {
            if(!(a%b))
            {
                cout<<a<<endl;
                continue;
            }
            int x[3505],y[3505],z=0;
            memset(x,0,sizeof(x));
            memset(y,0,sizeof(y));
            for(;i<k;i++)
            {
                if(!(c%p[i]))
                {
                    if(y[z]!=i)y[++z]=i;
                    c/=p[i];
                    x[i--]++;
                }
                if(c==1)break;
            }
            set<int> s;
            s.insert(1);
            int tt;
            for(i=0;i<=z;i++)
            {
                for(int j=1;j<=x[y[i]];j++)
                {
                    for(set<int>::iterator it=s.begin();it!=s.end();it++)
                        s.insert((*it)*p[y[i]]);
                }
            }
            for(set<int>::iterator it=s.begin();it!=s.end();it++)
            {
                if((*it)>=b)
                {
                    cout<<a+((*it)-b)<<endl;
                    break;
                }
            }
            continue;
        }
        while((a%b) && ((a-b)>1))
        {
            c=a-b;
            while(i<k)
            {
                if(!(c%p[i]))
                {
                    ans*=p[i];
                    a=((a%p[i])?1:0)+a/p[i];
                    b=((b%p[i])?1:0)+b/p[i];
                    break;
                }
                else i++;
            }
            c=a>b?a:b;
            b=a<b?a:b;
            a=c;
            if(i>=k)break;
        }
        if(a-b==1)
            cout<<a*b*ans<<endl;
        else if(!(a%b))
            cout<<a*ans<<endl;
        else
        {
            c=a-b;
            ans*=c;
            a=((a%c)?1:0)+a/c;
            b=((b%c)?1:0)+b/c;
            cout<<a*b*ans<<endl;
        }
    }
    //printf("%lld\n",n);
    return 0;
}
/*
0 7
5 11
9 9
8 3
3 8
4 13
999999999 1000000000
398999 1198999
*/
