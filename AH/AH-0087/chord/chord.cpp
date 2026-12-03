#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
template <typename T>
void in(T &x){
    int f=1;x=0;
    char ch=getchar();
    while(ch<'0'||ch>'9')
    {
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while('0'<=ch&&ch<='9')
    {
        x=x*10+ch-'0';
        ch=getchar();
    }
    x*=f;
    return;
}
ll ans;
int a,b;
inline void fj(int d)
{
    for(int i=1;i*i<=d;++i)
    {
        if(d%i==0)
        {
            int D=i;
            int A=(a+D-1)/D*D,B=A+d;
            //printf("%d %d\n",A,B);
            ans=min(ans,1ll*A*B/__gcd(A,B));
            D=d/i;
            A=(a+D-1)/D*D,B=A+d;
            ans=min(ans,1ll*A*B/__gcd(A,B));
        }
    }
    return;
}
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    scanf("%d %d",&c,&T);
    while(T--)
    {
        scanf("%d %d",&a,&b);
        if(a==b)
        {
            printf("%d\n",a);
            continue;
        }
        if(a>b) swap(a,b);
        ans=1ll*a*b/__gcd(a,b);
        fj(b-a);
        printf("%lld\n",ans);
    }
    return 0;
}

