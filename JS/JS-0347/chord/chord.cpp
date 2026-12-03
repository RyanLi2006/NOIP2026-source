#include<bits/stdc++.h>
using namespace std;

const int N=1e7+10;

long long gcd(long long a,long long b)
{
    if(b==0)
    {
        return a;
    }
    return gcd(b,a%b);
}

long long lcm(long long a,long long b)
{
    long long x=gcd(a,b);
    return b/x*a;
}

long long shu[N],id=0;
void inshu(long long n)
{
    id=0;
    for(int i=1; i<=sqrt(n); i++)
    {
        if(n%i==0)
        {
            shu[++id]=i;
        }
    }
    int l=id;
    for(int i=1; i<=l; i++)
    {
        shu[++id]=n/shu[i];
    }
}


int main()
{
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);

    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    int c,t;
    cin>>c>>t;
    while(t--)
    {
        long long n,m;
        cin>>n>>m;

        if(m<n)
        {
            swap(m,n);
        }

        long long f=m-n;
        long long i=0;
        if(f==0)
        {
            cout<<m<<endl;
            continue;
        }
        if(n<f)
        {
            id=0;
            inshu(f);
            //cout<<1<<endl;
            i=1e9+10;
            for(int j=1; j<=id; j++)
            {
                long long x=f/shu[j];
                if(x>=n)
                {
                    i=min(1ll*i,1ll*x-n);
                }
            }
        }
        if(n>=f)
        {
            long long x=n/f;
            i=f-(n-(x*f));
            i=i%f;
            //cout<<i<<endl;
            /*
            for(i=0; i<f; i++)
            {
                if((n+i)%f==0)
                {
                    break;
                }
            }
            */
        }
        cout<<lcm(n+i,m+i)<<endl;
    }

    return 0;
}
