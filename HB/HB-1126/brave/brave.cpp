#include<bits/stdc++.h>
using namespace std;
long long n,q,cnt;
struct node
{
    long long x,y;
    long long l,r;
}a[500005];
void asd()
{
    for(long long i=2;i<=n;i++)
        a[i].l=i-1;
    long long b,y,r,i,t=0;
    scanf("%lld%lld%lld",&b,&y,&r);
    for(i=1;i<=n+1;i++)
        if(a[i].y>y)
            break;
    int aaa=0;
    while(1)
    {
        while(1)
        {
                aaa++;
            if(t+a[i].y-y<=r&&a[i].x<=b&&i<=n)
            t+=a[i].y-y,b+=a[i].x,y=a[i].y,i++,a[i].l=a[i-1].l;
            else
            {
                t+=a[i].y-y,y=a[i].y;
                break;
            }
        }
        if(i>n)
        {
            printf("%lld ",b);
            return;
        }
        if(t+a[i].y-y>r&&t+y-a[a[i].l].y>r)
        {
            printf("%lld ",b);
            return;
        }
        if(a[i].x>b&&a[a[i].l].x>b)
        {
            printf("%lld ",b);
            return;
        }
        while(1)
        {
            if(t+y-a[a[i].l].y<=r&&a[a[i].l].x<=b&&a[i].l!=0)
            t+=y-a[a[i].l].y,b+=a[a[i].l].x,y=a[a[i].l].y,a[i].l=a[a[i].l].l;
            else
            {
                t+=y-a[a[i].l].y,y=a[a[i].l].y;
                break;
            }
        }
        if(a[i].l==0||(t+a[i].y-y>r&&t+y-a[a[i].l].y>r)||(a[i].x>b&&a[a[i].l].x>b))
        {
            printf("%lld ",b);
            return;
        }
    }
}
void asdf()
{
    cin >> n >> q;
    for(long long i=1;i<=n;i++)
        scanf("%lld",&a[i].x);
    for(long long i=1;i<=n;i++)
        scanf("%lld",&a[i].y);

    while(q--)
        asd();
    cout << '\n';
    return;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long __,_;
    cin >> _ >> _;
    while(_--)
    {
        cnt++;
        asdf();
    }
    return 0;
}
