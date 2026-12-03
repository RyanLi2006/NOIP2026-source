#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,a[500005],place[500005];
long long sum[500005],diff[500005],maxx[500005];
bool checkl(int l,int r,long long b)
{
    if(sum[r-1]-sum[l]+b<a[l]) return false;
    return true;
}
bool checkr(int l,int r,long long b)
{
    if(sum[r-1]-sum[l]+b<a[r]) return false;
    return true;
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)
        {
            scanf("%lld",&a[i]);
            sum[i]=sum[i-1]+a[i];
            diff[i]=a[i]-a[i-1];
            maxx[i]=max(maxx[i-1],diff[i]);
        }
        place[n+1]=1e18;
        place[0]=-1e18;
        for(int i=1;i<=n;i++) scanf("%lld",&place[i]);
        while(q--)
        {
            long long b,y,r;
            scanf("%lld%lld%lld",&b,&y,&r);
            if(c>=15&&c<=17)
            {
                int ending1=upper_bound(place+1,place+n+1,y+r)-place-1;
                int ending2=upper_bound(maxx+1,maxx+n+1,b)-maxx-1;
                printf("%lld ",sum[min(ending1,ending2)]+b);
                continue;
            }
            int le=upper_bound(place+1,place+n+1,y)-place-1;
            int ri=le+1;
            //cout<<le<<" "<<ri<<endl;
            ri--;
            while(1)
            {
                bool flag=true;
                if(ri<n+1&&checkr(le,ri+1,b)) ri++,flag=false;
                if(flag) break;
            }
            //ri++;
            //ri=min(1LL*ri,n+1);
            le++;
            while(1)
            {
                bool flag=true;
                if(le>0&&checkl(le-1,ri+1,b)) le--,flag=false;
                if(flag) break;
            }
            //le--;
            //le=max(0,le);
            long long len1=place[ri]-y,len2=y-place[le];
            //cout<<le<<" "<<ri<<endl;
            if(r<=len1)
            {
                int ending=upper_bound(place+1,place+n+1,y+r)-place-1,start=upper_bound(place+1,place+n+1,y)-place-1;
                printf("%lld ",sum[ending]-sum[start]+b);
            }
            else if(r<=2*len1)
            {
                int start=upper_bound(place+1,place+n+1,y)-place-1;
                printf("%lld ",sum[ri]-sum[start]+b);
            }
            else if(r<=2*len1+len2)
            {
                r-=2*len1;
                int ending=upper_bound(place+1,place+n+1,y-r)-place-1;
                printf("%lld ",sum[ri]-sum[ending]+b);
            }
            else{
                printf("%lld ",sum[ri]-sum[le-1]+b);
            }
        }
        printf("\n");
    }
    return 0;
}
