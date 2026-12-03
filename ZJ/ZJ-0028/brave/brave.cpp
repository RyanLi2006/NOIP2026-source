#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
struct node{
    int p,x,id;
}a[N];
int C,T,n,q,tp,st[N],P[N],L[N],R[N],id[N];
long long sum[N];
bool cmp(node p,node q)
{
    return sum[p.id-1]-a[p.id].x>sum[q.id-1]-a[q.id].x;
}
int cal(int o,int p,int l,int r,int s)
{
    if(o==1)
    {
        while(l<r)
        {
            int mid=l+r+1>>1;
            if(a[mid].p-a[p].p<=s)l=mid;
            else r=mid-1;
        }
        return l;
    }
    else
    {
        while(l<r)
        {
            int mid=l+r>>1;
            if(a[p].p-a[mid].p<=s)r=mid;
            else l=mid+1;
        }
        return l;
    }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%lld%lld",&C,&T);
    while(T--)
    {
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++)scanf("%lld",&a[i].x),sum[i]=sum[i-1]+a[i].x;
        for(int i=1;i<=n;i++)scanf("%lld",&a[i].p),P[i]=a[i].p,a[i].id=i;
        tp=0,a[0].x=1e18,st[0]=0;
        for(int i=1;i<=n;i++)
        {
            while(tp&&a[st[tp]].x<=a[i].x)tp--;
            L[i]=st[tp],st[++tp]=i;
        }
        tp=0,a[n+1].x=1e18,st[0]=n+1;
        for(int i=n;i>=1;i--)
        {
            while(tp&&a[st[tp]].x<=a[i].x)tp--;
            R[i]=st[tp],st[++tp]=i;
        }
        a[n+1].p=1e18;
        if(C<=9)
        {
            while(q--)
            {
                int x,p,s,l,r,o=1;
                scanf("%lld%lld%lld",&x,&p,&s);
                l=lower_bound(P+1,P+1+n,p)-P;
                r=l-1;
                s-=a[l].p-p;
                if(s<0)
                {
                    printf("%lld ",x);
                    continue;
                }
                p=l;
                while(1)
                {
                    if(o==1)
                    {
                        if(r+1>n||a[r+1].p-a[p].p>s)break;
                        s-=a[r+1].p-a[p].p,p=r+1;
                        if(a[r+1].x>sum[r]-sum[l-1]+x)
                        {
                            o=-1;
                            if(l-1<1||a[l-1].x>sum[r]-sum[l-1]+x)break;
                        }
                        else r++;
                    }
                    else
                    {
                        if(l-1<1||a[p].p-a[l-1].p>s)break;
                        s-=a[p].p-a[l-1].p,p=l-1;
                        if(a[l-1].x>sum[r]-sum[l-1]+x)
                        {
                            o=1;
                            if(r+1>n||a[r+1].x>sum[r]-sum[l-1]+x)break;
                        }
                        else l--;
                    }
                }
                printf("%lld ",sum[r]-sum[l-1]+x);
            }
            puts("");
        }
        else if(C<=12)
        {
            while(q--)
            {
                int x,p,s,l,r,o=1,res=0;
                scanf("%lld%lld%lld",&x,&p,&s);
                l=lower_bound(P+1,P+1+n,p)-P;
                r=l-1;
                s-=a[l].p-p;
                if(s<0)
                {
                    printf("%lld ",x);
                    continue;
                }
                if(a[l].x>x)
                {
                    if(l==1||a[l-1].x>x||s<a[l].p-a[l-1].p)
                    {
                        printf("%lld ",x);
                        continue;
                    }
                    s-=a[l].p-a[l-1].p;
                    o=-1,l--,r=l;
                }
                else r=l;
                p=l;
                while(1)
                {
                    // cout<<o<<" "<<l<<" "<<r<<" "<<p<<" "<<s<<endl;
                    if(o==1)
                    {
                        if(R[p]>n||a[R[p]].p-a[p].p>s)
                        {
                            r=cal(1,p,p,R[p]-1,s);
                            break;
                        }
                        s-=a[R[p]].p-a[p].p;
                        if(a[R[p]].x>sum[R[p]-1]-sum[l-1]+x)
                        {
                            o=-1;
                            if(a[R[p]].p-a[p].p>s)break;
                            r=R[p]-1;
                            s-=a[R[p]].p-a[p].p;
                            if(L[p]<1||a[L[p]].x>sum[R[p]]-sum[L[p]-1]+x||a[p].p-a[L[p]].p>s)
                            {
                                l=cal(-1,p,L[p]+1,p,s);
                                break;
                            }
                            else 
                            {
                                s-=a[p].p-a[L[p]].p;
                                l=p=L[p];
                            }
                        }
                        else p=r=R[p];
                    }
                    else
                    {
                        if(L[p]<1||a[p].p-a[L[p]].p>s)
                        {
                            l=cal(-1,p,L[p]+1,p,s);
                            break;
                        }
                        s-=a[p].p-a[L[p]].p;
                        if(a[L[p]].x>sum[r]-sum[L[p]]+x)
                        {
                            o=1;
                            if(a[p].p-a[L[p]].p>s)break;
                            s-=a[p].p-a[L[p]].p;
                            l=L[p]+1;
                            if(R[p]>n||a[R[p]].x>sum[R[p]-1]-sum[L[p]]+x||a[R[p]].p-a[p].p>s)
                            {
                                r=cal(1,p,p,R[p]-1,s);
                                break;
                            }
                            else 
                            {
                                s-=a[R[p]].p-a[p].p;
                                r=p=R[p];
                            }
                        }
                        else p=r=L[p];
                    }
                }
                printf("%lld ",sum[r]-sum[l-1]+x);
            }
            puts("");
        }
        else
        {
            for(int i=1;i<=n;i++)id[i]=i;
            sort(id+1,id+1+n,cmp);
            for(int i=n-1;i>=1;i--)id[i]=min(id[i],id[i+1]);
            while(q--)
            {
                int x,p,s,l,r;
                scanf("%lld%lld%lld",&x,&p,&s);
                l=1,r=n+1;
                while(l<r)
                {
                    int mid=l+r>>1,i;
                    i=id[mid];
                    if(a[i].x-sum[i-1]>x)r=mid;
                    else l=mid+1;
                }
                printf("%lld\n",sum[l-1]);
            }
        }
    }
    return 0;
}