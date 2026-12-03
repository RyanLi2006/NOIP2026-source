#include<bits/stdc++.h>
using namespace std;
typedef long long LL;
LL tst,t,n,q,a[500010],p[500010],b,k,r;
LL pre[500010],rep[500010];
void solve1()
{
    LL i,j,l;
    pre[0]=0; rep[n+1]=0;
//    for(i=1; i<=n; i++) pre[i]=pre[i-1]+a[i];
//    for(i=n; i>0; i--) rep[i]=rep[i+1]+a[i];
    while(q--)
    {
        cin>>b>>k>>r;
        l=lower_bound(p+1,p+n+1,k)-p;
//        cout<<l<<'\n';
        i=l-1; j=l;
        r=r-(p[j]-k); k=p[l];
        while((a[i]<=b || a[j]<=b) && r>=0)
        {
//            cout<<'k'<<k<<' '<<r<<'\n';
            while(r>=0 && j<=n)
            {
                if(a[j]>b) break;
                b=b+a[j];
                j++;
                r=r-(p[j]-k);
                k=p[j];
            }
            if(a[j]>b && r<=0) break;
            if(j>n) break;
            while(r>=0 && i>0)
            {
                if(a[i]>b) break;
                b=b+a[i];
                i--;
                r=r-(k-p[i]);
                k=p[i];
            }
            if(a[i]>b && r<=0) break;
            if(i<=0) break;
        }
//        cout<<b<<' ';
        printf("%lld ",b);
    }
//    cout<<'\n';
    printf("\n");
    return;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    LL i,j;
    cin>>tst>>t;
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(i=1; i<=n; i++) scanf("%lld",&a[i]);
        for(i=1; i<=n; i++) scanf("%lld",&p[i]);
        if(1) solve1();
    }
    return 0;
}
