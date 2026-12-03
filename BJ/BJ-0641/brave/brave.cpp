#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,a[N],x[N],ll[N][35],rr[N][35],tr[N],lll[N],rrr[N],tl[N];
int bl[N][35],br[N][35],pre[N],sub[N];
int lowbit(int u)
{
    return u&-u;
}
void add(int u,int v)
{
    while(u<=n) tr[u]+=v,u+=lowbit(u);
}
int find(int u)
{
    int tmp=0;
    while(u) tmp+=tr[u],u-=lowbit(u);
    return tmp;
}
void add2(int u,int v)
{
    while(u) tl[u]+=v,u-=lowbit(u);
}
int find2(int u)
{
    int tmp=0;
    while(u<=n) tmp+=tl[u],u+=lowbit(u);
    return tmp;
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>t;
    while(t--)
    {
        cin>>n>>q;
        for(int i=1;i<=n;i++) tr[i]=tl[i]=lll[i]=rrr[i]=0;
        for(int i=1;i<=n;i++)
        {
            for(int j=1;j<=30;j++) rr[i][j]=ll[i][j]=0;
        }
        for(int i=1;i<=n;i++) rr[i][0]=ll[i][0]=i;
        for(int i=1;i<=n;i++) cin>>a[i];
        for(int i=1;i<=n;i++) cin>>x[i];
        for(int i=1;i<=n;i++) br[i][0]=a[i],bl[i][0]=a[i];
        for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
        for(int i=n;i>=1;i--) sub[i]=sub[i+1]+a[i];
        for(int i=1;i<=n;i++)
        {
            int l=1,r=i-1,cnt=i;
            while(l<=r)
            {
                int mid=(l+r)/2;
                if(find2(mid)<a[i]) r=mid-1,cnt=mid;
                else l=mid+1;
            }
            for(int j=cnt;j<=i-1;j++)
            {
                rr[j][++rrr[j]]=i;
                int fl=find2(j)-find2(j+1);
                br[j][rrr[j]]=br[j][rrr[j]-1]+a[i]-fl;
                add2(j,a[i]-fl);
            }
            add2(i,a[i]*2);
            add2(i-1,-a[i]);
        }
        for(int i=n;i>=1;i--)
        {
            int l=i+1,r=n,cnt=i;
            while(l<=r)
            {
                int mid=(l+r)/2;
                if(find(mid)<a[i]) l=mid+1,cnt=mid;
                else r=mid-1;
            }
            for(int j=i+1;j<=cnt;j++)
            {
                ll[j][++lll[j]]=i;
                int fl=find(j)-find(j-1);
                bl[j][lll[j]]=bl[j][lll[j]-1]+a[i]-fl;
                add(j,a[i]-fl);
            }
            add(i,a[i]*2);
            add(i+1,-a[i]);
        }
        while(q--)
        {
            int b,y,r;
            cin>>b>>y>>r;
            int fl=lower_bound(x+1,x+n+1,y)-x;
            if(fl>n)
            {
                cout<<b<<" ";
                continue;
            }
            int fl1=1,gl=0,gr=0,flag=0;
            r-=x[rr[fl][0]]-y;
            while(r)
            {
                if(flag>2)
                {
                    break;
                }
                if(fl1)
                {
                    if(x[rr[fl][gr]]-x[rr[fl][gr-1]]>r && gr!=0)
                    {
                        int ff=upper_bound(x+1,x+n+1,x[rr[fl][gr]]+r)-x-1;
                        b+=pre[ff]-pre[rr[fl][gr]];
                        break;
                    }
                    if(gr>rrr[fl])
                    {
                        int ff=upper_bound(x+1,x+n+1,x[rr[fl][rrr[fl]]]+r)-x-1;
                        b+=pre[ff]-pre[rr[fl][rrr[fl]]];
                        break;
                    }
                    r-=(gr==0)?0:abs(x[rr[fl][gr]]-x[rr[fl][gr-1]]);
                    if(((gr==0)?b:(b+pre[rr[fl][gr]-1]-pre[rr[fl][gr-1]]))>=a[rr[fl][gr]])
                    {
                        b+=pre[rr[fl][gr]]-pre[rr[fl][gr-1]];
                        gr++;
                        flag=0;
                    }
                    else
                    {
                        fl1=0,flag++;
                        r-=x[rr[fl][rrr[gr]]]-x[ll[fl-1][lll[gl]]];
                    }
                }
                else
                {
                    if(abs(x[ll[fl-1][gl-1]]-x[ll[fl-1][gl]])>r && gl!=0)
                    {
                        int ff=lower_bound(x+1,x+n+1,x[ll[fl-1][gl]]-r)-x;
                        b+=sub[ff]-sub[ll[fl-1][gl]];
                        break;
                    }
                    if(gr>rrr[fl])
                    {
                        int ff=lower_bound(x+1,x+n+1,x[ll[fl-1][lll[fl-1]]]-r)-x;
                        b+=sub[ff]-sub[ll[fl-1][lll[fl-1]]];
                        break;
                    }
                    r-=(gl==0)?0:abs(x[ll[fl-1][gl]]-x[rr[fl-1][gl-1]]);
                    if((gl==0?b:b+sub[ll[fl-1][gl]-1]-sub[ll[fl-1][gl-1]])>=a[ll[fl-1][gl]])
                    {
                        b+=abs(sub[ll[fl-1][gl]]-sub[ll[fl-1][gl-1]]);
                        gl++;
                        flag=0;
                    }
                    else
                    {
                        fl1=1,flag++;
                        r-=abs(x[ll[fl-1][lll[gl]]]-x[rr[fl][rrr[gr]]]);
                    }
                }
            }
            cout<<b<<" ";
        }
        cout<<'\n';
    }
    return 0;
}
