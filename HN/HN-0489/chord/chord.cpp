#include<bits/stdc++.h>
using namespace std;
#define LL
#define endl '\n'

#ifdef LL
    #define int long long
#endif
#ifdef FASTIO
    int read()
    {
        int x=0,f=1;
        char c=getchar();
        while((c<'0' || c>'9') && c!='-') c=getchar();
        if(c=='-')
        {
            f=-1;
            c=getchar();
        }
        while(c>='0' && c<='9')
        {
            x=(x<<3)+(x<<1)+(c-'0');
            c=getchar();
        }
        return x*f;
    }
    void write(int x)
    {
        if(x<0)
        {
            putchar('-');
            write(-x);
        }
        else if(x<10) putchar('0'+x);
        else
        {
            write(x/10);
            putchar('0'+(x%10));
        }
    }
#endif

int f(int a,int b)
{
    return a*b/__gcd(a,b);
}

int cnt,p[505];

void fenjie(int n)
{
    cnt=0;
    for(int i=1;i<=(int)sqrt(n);i++)
    {
        if(n%i==0) p[++cnt]=i;
    }
}

int solve(int a,int b)
{
    if(a<b) swap(a,b);
    int k=a-b;
    if(k==0) return a;
    else if(k==1) return a*b;

    fenjie(k);
    int ans=f(a,b);

    for(int i=1;i<=cnt;i++)
    {
        int T=p[i];
        int to=(int)ceil((double)a/T)*T;
        int t=to-a;
        if(t>k) continue;
        if((b+t)%T==0) ans=min(ans,f(a+t,b+t));
    }
    for(int i=1;i<=cnt;i++)
    {
        int T=k/p[i];
        int to=(int)ceil((double)a/T)*T;
        int t=to-a;
        if(t>k) continue;
        if((b+t)%T==0) ans=min(ans,f(a+t,b+t));
    }
    return ans;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #ifdef FASTIO
    #else
        ios::sync_with_stdio(false);
        cin.tie(nullptr);
    #endif

    int test_id,t;
    cin>>test_id>>t;
    while(t--)
    {
        int a,b;
        cin>>a>>b;
        cout<<solve(a,b)<<endl;
    }

    return 0;
}