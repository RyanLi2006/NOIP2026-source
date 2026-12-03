#include<bits/stdc++.h>
using namespace std;
const int N = 5e5+10;
int x[N];
int a[N];
int C,T,n,q;
long long bb[N],rr[N];
int yy[N];
long long at[N];
long long sum[N];
int search(int t)
{
    int l = 1,r = n;
    int mid ;
    while(l<= r)
    {
        mid = (l + r) >> 1;
        if(x[mid] >= t) r= mid-1;
        else l = mid + 1;
    }
    return l;
}
void work1(int f)
{
    int y = yy[f];
    long long r = rr[f];
    long long b = bb[f];
    int p = search(y);
    int i = p,j = p-1;
    bool  dist = 1;
    long long b2 = b;
    int cnt = 0;
    while(true)
    {
        if(dist)
        {
            r -= x[i]- y;
            if(r < 0) break;
            if(b >= a[i]) 
            {
                b+= a[i];
                y = x[i];
                i++;
                if(i > n) break;
            }
            else 
            {
                dist = 0;
                y = x[i];
            }
        }
        else 
        {
            r -= y- x[j];
            if(r < 0) break;
            if(b >= a[j]) 
            {
                b+= a[j];
                y = x[j];
                j--;
                if(j < 1) break;
            }
            else 
            {
                dist = 1;
                y = x[j];
            }
        }
        if(b == b2)
        {
            cnt ++;
            if(cnt >= 2) break;
        }
        else 
        {
            cnt = 0;
            b2 = b;
        }
    }
    printf("%lld ",b);
}
int search2(long long t)
{
    int l = 1,r = n;
    int mid ;
    while(l<= r)
    {
        mid = (l + r) >> 1;
        if(1ll*x[mid] > t) r= mid-1;
        else l = mid + 1;
    }
    return r;
}
int search1(long long x)
{
    int l =1,r = n;
    int mid;
    while(l<= r)
    {
        mid = (l + r) >>1;
        if(at[mid] <= x ) l = mid + 1;
        else r = mid-1;  
    }
    return r;
}
void work2()
{
    long long p = 0;
    for(int i =1;i<= n;i++)
    {
        at[i] = max(at[i-1],1ll*a[i]-sum[i-1]);
        sum[i] = sum[i-1] + a[i];
    }
    for(int i = 1;i<= q;i++)
    {
        int p1 = search1(bb[i]);
        int p2 = search2(rr[i]+ yy[i]);
        printf("%lld ",sum[min(p1,p2)] + bb[i]);
    }
    printf("\n");
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        scanf("%d%d",&n,&q);
        for(int i =1;i<= n;i++) scanf("%d",&a[i]);
        a[0] = 0;
        a[n+1] = 0;
        for(int i = 1;i<= n;i++) scanf("%d",&x[i]);
        bool flag1 = 1;
        for(int i = 1;i<= q;i++)
        {
            scanf("%lld%d%lld",&bb[i],&yy[i],&rr[i]);
            if(yy[i] > x[1]) flag1= 0; 
        }
        if(flag1 ) work2();
        else 
        {
            for(int i = 1;i<= q;i++)
            {
                work1(i);
            }
            printf("\n");
        }
    }
    return 0;
}