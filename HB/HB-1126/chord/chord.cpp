#include<bits/stdc++.h>
using namespace std;
int c,z[70],cnt,m[1000000],n;
long long a,b;
int asd(int x)
{
    int maxn=1;
    for(int i=1;i<=cnt;i++)
    {
        int k=n;
        for(int j=1;j<=k;j++)
        {
            int mm=z[i]*m[j];
            if(mm<=x)
                m[++n]=mm,maxn=max(maxn,mm);
        }
    }
    return maxn;
}
void asdf()
{
    m[1]=1,n=1;
    cnt=0;
    cin >> a >> b;
    if(a>b) swap(a,b);
    if(b%a==0)
    {
        cout << b << '\n';
        return;
    }
    int x=b-a,xx=b-a;
    int y=sqrt(x);
    if(a>x)
    {
        long long aa=a/x*x+(aa<a?x:0);
        b+=aa-a;
        a=aa;
        long long g=__gcd((int)(a),(int)(b));
        cout << (long long)(a*b/g) << '\n';
        return;
    }
    for(int i=2;i<=y;i++)
    {
        while(x%i==0)
        {
            x/=i;
            z[++cnt]=i;
        }
    }
    if(x!=1) z[++cnt]=x;
    x=xx;
    if(a>y)
    {
        int k=asd(x/a);
        cout << b+x/k-a << '\n';
        return;
    }
    int maxn=x;
    for(int i=1;i<=cnt;i++)
    {
        int k=n;
        for(int j=1;j<=k;j++)
        {
            int mm=z[i]*m[j];
            if(mm<=a)
                m[++n]=mm;
            else
                maxn=min(maxn,mm);
        }
    }
    cout << b+maxn-a << '\n';
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int _;
    cin >> c >> _;
    while(_--)
    {
        asdf();
    }
    return 0;
}
