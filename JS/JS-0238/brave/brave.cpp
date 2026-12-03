#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
inline long long qread()
{
    long long re=0,f=1;
    int c=getchar();
    for(;!isdigit(c);c=getchar()) if(c=='-') f=-1;
    for(;isdigit(c);c=getchar()) re=(re<<1)+(re<<3)+c-'0';
    return re*f;
}
pair<long long,long long> arr[N];
void solve()
{
    long long n,q;
    n=qread(),q=qread();
    for(int i=1;i<=n;i++) arr[i].second=qread();
    for(int i=1;i<=n;i++) arr[i].first=qread();
    arr[0].second=LLONG_MAX;
    arr[0].first=LLONG_MIN;
    arr[n+1].first=LLONG_MAX;
    arr[n+1].second=LLONG_MAX;
    sort(arr+1,arr+n+1);
    while(q--)
    {
        long long b=qread(),y=qread(),t=qread();
        int rno=0;
        for(int i=0;i<=n;i++)
        {
            if(arr[i].first<y&&y<arr[i+1].first)
            {
                rno=i;
                break;
            }
        }
        bool f=1;
        int x=rno;
        if(t-abs(y-arr[rno+1].first)>0)
        {
            t=t-abs(y-arr[rno+1].first);
            y=arr[rno+1].first;
            x=rno+1;

            if(b<arr[x].second)
                f=-1;
            else
            {
                b+=arr[x].second;
            }
        }
        else if(t-abs(y-arr[rno+1].first)==0)
        {
            printf("%lld ",b+arr[rno+1].second);
            continue;
        }
        else
        {
            printf("%lld ",b);
            continue;
        }
        int l=x+1,r=x-1;//no!!!!!!!!!!!!!!
        while(t>0&&(!(arr[l].second>b&&arr[r].second>b)))
        {
            if(f==1)
            {
                if(t-abs(y-arr[l].first)>=0)
                {
                    t=t-abs(y-arr[l].first);
                    y=arr[l].first;
                    x=l;

                    if(b>=arr[x].second) b+=arr[x].second,l++;
                    else if(t==0&&b<arr[x].second)
                    {
                        b+=arr[x].second;
                        break;
                    }
                    else f=-1;
                }
                else break;
            }
            else
            {
                if(t-abs(y-arr[r].first)>=0)
                {
                    t=t-abs(y-arr[r].first);
                    y=arr[r].first;
                    x=r;

                    if(b>=arr[x].second) b+=arr[x].second,r--;
                    else if(t==0&&b<arr[x].second)
                    {
                        b+=arr[x].second;
                        break;
                    }
                    else f=1;
                }
                else break;
            }
        }
        printf("%lld ",b);

    }
    printf("\n");
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=qread(),t=qread();
    while(t--)
    {
        solve();
    }
}

