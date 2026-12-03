#include<bits/stdc++.h>
#define maxn 500006
#define int long long
#define lgn 30
#define inf 0x3f3f3f3f3f3f3f3f
int TT,T,n,q,a[maxn],pos[maxn],sta[maxn],top,stav[maxn],sum[maxn],ans[maxn];
int nxt[maxn][lgn],pre[maxn][lgn],nxtv[maxn][lgn],prev[maxn][lgn],precnt[maxn],nxtcnt[maxn];
int nxtp[maxn],prep[maxn];
struct query{int val,p,t,fr;}c[maxn];
inline int read()
{
    int x = 0,f = 1;char ch = getchar();
    while(ch<'0'||ch>'9')f = ch == '-'?-f:f,ch = getchar();
    while(ch>='0'&&ch<='9')x = (x<<3)+(x<<1)+(ch^'0'),ch = getchar();
    return x*f;
}
inline void write(int x)
{
    if(x<0)putchar('-'),x = -x;
    static char sta[35];int top = 0;
    do sta[top++] = x%10,x/=10;while(x);
    while(top)putchar(sta[--top]^'0');
    putchar(' ');
}
inline bool cmp(query&x,query&y){return x.val<y.val;}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(),T = TT = read();
    // T = 1;
    while(T--)
    {
        n = read(),q = read();
        for(int i = 1;i<=n;++i)a[i] = read(),sum[i] = sum[i-1]+a[i];
        for(int i = 1;i<=n;++i)pos[i] = read();
        for(int i = 1;i<=q;++i)c[i] = {read(),read(),read(),i};
        // if(TT-T!=4488)continue;
        // for(int i = 1;i<=n;++i)printf("%d ",a[i]);putchar('\n');
        // for(int i = 1;i<=n;++i)printf("%d ",pos[i]);putchar('\n');
        // for(int i = 1;i<=q;++i)printf("%d %d %d\n",c[i].val,c[i].p,c[i].t);
        precnt[0] = nxtcnt[n+1] = 0;
        a[n+1] = a[0] = inf,sum[n+1] = 0;
        pos[0] = -inf,pos[n+1] = inf;
        for(int i = 1,pr;i<=n;++i)
        {
            precnt[i] = 1,prev[i][0] = a[i],pre[i][0] = i,pr = 0;
            for(int j = 0;j<precnt[i-1];++j)
                if(prev[i-1][j]>a[i]*2)
                    {pr = pre[i-1][j];break;}
            // printf("%d %d***\n",pr,precnt[pr]+1);
            for(int j = 0;j<precnt[pr];++j)
            {
                pre[i][j+1] = pre[pr][j];
                prev[i][j+1] = prev[pr][j]-(sum[i]-sum[pr]);
            }
            precnt[i]+=precnt[pr];
            prev[i][precnt[i]] = inf;
            pre[i][precnt[i]] = 0;
        }
        for(int i = n,pr;i>=1;--i)
        {
            nxtcnt[i] = 1,nxtv[i][0] = a[i],nxt[i][0] = i,pr = n+1;
            for(int j = 0;j<nxtcnt[i+1];++j)
                if(nxtv[i+1][j]>a[i]*2)
                    {pr = nxt[i+1][j];break;}
            for(int j = 0;j<nxtcnt[pr];++j)
            {
                nxt[i][j+1] = nxt[pr][j];
                nxtv[i][j+1] = nxtv[pr][j]-(sum[pr-1]-sum[i-1]);
            }
            nxtcnt[i]+=nxtcnt[pr];
            // printf("%d %d***\n",pr,nxtcnt[pr]+1);
            nxtv[i][nxtcnt[i]] = inf;
            nxt[i][nxtcnt[i]] = n+1;
        }
        // for(int i = 1;i<=n;++i)
        // {
        //     printf("%d\n",precnt[i]);
        //     for(int j = 0;j<=precnt[i];++j)printf("%d ",pre[i][j]);putchar('\n');
        //     for(int j = 0;j<=precnt[i];++j)printf("%d ",prev[i][j]);putchar('\n');
        // }
        // for(int i = 1;i<=n;++i)
        // {
        //     printf("%d %dnxt\n",nxtcnt[i],i);
        //     for(int j = 0;j<=nxtcnt[i];++j)printf("%d ",nxt[i][j]);putchar('\n');
        //     for(int j = 0;j<=nxtcnt[i];++j)printf("%d ",nxtv[i][j]);putchar('\n');
        // }
        std::sort(c+1,c+1+q,cmp);
        for(int i = 1,val,p,nxp,t,u,flg,lft,rgt,v,l,r;i<=q;++i)
        {
            val = c[i].val,p = c[i].p,t = c[i].t,flg = 1;
            u = std::lower_bound(pos+1,pos+1+n,p)-pos;
            lft = l = u,rgt = r = u-1;
            if(val<a[u]&&val<a[u-1])
                {ans[c[i].fr] = val;continue;}
            if(val<a[u])flg = 0,t-=std::min(t,pos[u]-p),p = pos[u],--u;
            //printf("%d %d %d %d\n",val,p,t,u);
            while(t>=0)
            {
                if(flg)
                {
                    v = nxt[u][std::upper_bound(nxtv[u],nxtv[u]+nxtcnt[u]+1,val)-nxtv[u]];
                    //printf("%d %d %d %d %d %d\n",p,val,t,u,v,flg);
                    if(t>=pos[v]-p)
                    {
                        if(v-1<=rgt)break;
                        else val+=sum[v-1]-sum[rgt],rgt = r = v-1,t-=pos[v]-p;
                    }
                    else r = rgt,rgt = std::max(rgt,(std::upper_bound(pos+1,pos+1+n,p+t)-pos-1)*1ll),t = -1;
                    t-=std::min(pos[v]-pos[lft-1],t+1),u = lft-1,p = pos[u];
                }
                else
                {
                    //while(val>=prev[u][prep[u]])++prep[u];
                    v = pre[u][std::upper_bound(prev[u],prev[u]+precnt[u]+1,val)-prev[u]];
                    //printf("%d %d %d %d %d %d\n",p,val,t,u,v,flg);
                    if(t>=p-pos[v])
                    {
                        if(v+1>=lft)break;
                        else val+=sum[lft-1]-sum[v],lft = l = v+1,t-=p-pos[v];
                    }
                    else l = lft,lft = std::min(lft,(std::lower_bound(pos+1,pos+1+n,p-t)-pos)*1ll),t = -1;
                    t-=std::min(pos[rgt+1]-pos[v],t+1),u = rgt+1,p = pos[u];
                }
                flg^=1;
            }
            //printf("%d %d %d %d^^^^\n",lft,rgt,l,r);
            ans[c[i].fr] = val+sum[rgt]-sum[r]+sum[l-1]-sum[lft-1];
        }
        for(int i = 1;i<=q;++i)write(ans[i]);putchar('\n');
        memset(prep+1,0,sizeof(int)*n);
        memset(nxtp+1,0,sizeof(int)*n);
    }
    return 0;
}
//2 4 4 4 4 5
