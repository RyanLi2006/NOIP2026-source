#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int maxn = 500015;
ll sum[maxn],a[maxn],x[maxn];
int C,T,n,q,p,h,tag;
ll b,y,r,st[maxn][27],B,ss[maxn][27];

ll S(int s,int e)
{
    return sum[e]-sum[s-1];
}


int tt(int c)//3 = go away
{
    int flag = 0;//333
    if(c==1)
    {

        //printf("**%lld**\n",u);///////////////////////
        int v = n-h+1,s = n-h+1;
        ll u = b-sum[v-1];
        //printf("**%lld**\n",u);///////////////////////
        if(v>n)
        {
            flag = 1;
        }
        else
            for(int j = 24;j>=0;--j)
            {
                if(u>=st[v][j])
                {
                    //printf("%lld ,%d,%d;\n",st[v][j],v,j);//////////////////
                    v = min(n+1,v+(1<<j));
                }
                if(v>n)
                {
                    flag = 1;
                    break;
                }
            }
        //printf("v = %d\n",v);
        if(v>n)
            v =n;
        ll R =r;
        r -=max(y-x[v],x[v]-y);
        if(r<0)
        {
            int h1 = upper_bound(x+1,x+n+1,y+R)-x;
            h1 = n-h1+1;
            h = min(h1,h);
            return 1;
        }
        y = x[v];
        if(flag)
        {
            b+=S(s,n);
            return 3;
        }
        h = n-v+1;
        b+=S(s,v-1);
        if(s==v)
            ++tag;
        else
            tag = 0;
    }
    else
    {

        int v = p,e = p;
        ll u = b-S(p+1,n);
        if(v<=0)
        {
            flag = 1;
        }
        else
            for(int j = 24;j>=0;--j)
            {
                int l1 = v-(1<<j)+1;
                if(l1<1)
                    continue;
                if(u>=ss[l1][j])
                    v = l1-1;
                if(v<=0)
                {
                    flag = 1;
                    break;
                }
            }
        //printf("**%d** ",v);//////////////////////////////
        if(v<=0)
            v = 1;
        ll R = r;
        r -=max(y-x[v],x[v]-y);
        if(r<0)
        {
            int p1 = lower_bound(x+1,x+n+1,y-R)-x-1;
            p = min(p,p1);
            return 1;
        }
        y = x[v];
        if(flag)
        {
            b+=S(1,e);
            return 3;
        }
        p = v;
        //printf("**%d** ",v);//////////////////////////////
        b+=S(v+1,e);
        if(v==e)
            ++tag;
        else
            tag = 0;
    }
    return 0;
}


ll CL()
{
    tag = 0;
    int c = 1;//1 = r;0 = l
    while(r>=0)
    {
        //printf("r = %lld;c = %d;y = %lld;b=%lld;p = %d\n",r,c,y,b,p);
        //printf("p = %d;h= %d;\n",p,h);
        int o =tt(c);
        if(o==3)
        {
            //printf("great = 333\n");
            return b;
        }
        if(o==1)
        {
            //printf("----p = %d,h = %d,S1 = %lld,s2 = %lld\n",p,h,S(1,p),S(h,n));
            //ll tans =sum[n]-S(1,p)-S(n-h+1,n)+B;
            return sum[n]-S(1,p)-S(n-h+1,n)+B;
        }
        if(tag >=2)
        {
            //printf("p = %d,h = %d\n",p,h);
            return b;
        }
        c^=1;

    }
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&C,&T);
    while(T--)
    {
        scanf("%d%d",&n,&q);
        sum[0]= 0;
        for(int i = 1;i<=n;++i)
        {
            scanf("%lld",&a[i]);
            st[i][0] = a[i] -sum[i-1];
            sum[i]=sum[i-1]+a[i];
        }
        for(int i = n;i>=0;--i)
        {
            ss[i][0] = a[i]-S(i+1,n);
        }
        for(int j = 1;j<25;++j)
        {
            for(int i=1;i<=n;++i)
            {
                int r1 = min(n,i+(1<<(j-1)));
                st[i][j] = max(st[i][j-1],st[r1][j-1]);
                ss[i][j] = max(ss[i][j-1],ss[r1][j-1]);
            }
        }
        for(int i = 1;i<=n;++i)
        {
            scanf("%lld",&x[i]);
        }
        for(int i= 1;i<=q;++i)
        {
            scanf("%lld%lld%lld",&b,&y,&r);
            B = b;
            p = lower_bound(x+1,x+n+1,y) - x-1;
            h = n-p;
            ll tans  = CL();
            printf("%lld ",tans);
        }
        printf("\n");
    }
    return 0;
}
//6 6 6 5 6 7
