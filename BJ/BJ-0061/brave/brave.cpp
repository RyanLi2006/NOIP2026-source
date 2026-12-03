#include<bits/stdc++.h>
#define int long long
#define For(i,a,b) for(int i=a;i<=b;i++)
#define Rof(i,a,b) for(int i=a;i>=b;i--)
#define fi first
#define sc second
#define pb push_back
#define pii pair<int,int>
using namespace std;
const int N=2e3+5,maxn=6e5+5;
int n,q,c,T,a[maxn],pos[maxn],pre[maxn],Ans[maxn];
struct node
{
    int b,y,r,id;
}Q[maxn];
bool cmp(node x,node y)
{
    return x.b<y.b;
}
void solve()
{
    // cout<<114514<<'\n';
    cin>>n>>q;
    For(i,1,n)
        cin>>a[i];
    For(i,1,n)
        cin>>pos[i];
    if(c<=9)
    {
        while(q--)
        {
            // cout<<1<<'\n';
            int b,y,r;cin>>b>>y>>r;
            int now=1;
            if(y>pos[n])
            {
                cout<<b<<' ';
                continue;
            }
            while(pos[now]<y&&now<n)now++;
            int L=now-1,R=now;
            // cout<<now<<'\n';
            int flg=1,ans=b,nowpos=y;
            int stk,lstR,lstL;
            while(r)
            {
                if(flg)
                {
                    if(R==n+1)
                        break;
                    if(r<pos[R]-nowpos)
                    {
                        break;
                    }
                    if(ans>=a[R])
                    {
                        ans+=a[R];
                        r-=(pos[R]-nowpos);
                        nowpos=pos[R];
                        R++;
                        if(R==n+1)
                            break;
                    }
                    else
                    {
                        r-=(pos[R]-nowpos);
                        nowpos=pos[R];
                        flg=0;
                        lstR=R;
                    }
                }
                else
                {
                    if(L==0)
                        break;
                    if(r<nowpos-pos[L])
                    {
                        break;
                    }
                    if(ans>=a[L])
                    {
                        ans+=a[L];
                        r-=(nowpos)-pos[L];
                        nowpos=pos[L];
                        L--;
                        if(L==0)
                            break;
                    }
                    else
                    {
                        r-=(nowpos-pos[L]);
                        nowpos=pos[L];
                        flg=1;
                        lstL=L;
                    }
                }
                if(ans<a[L]&&ans<a[R])
                    break;
            }
            cout<<ans<<' ';
        }
        cout<<'\n';
    }
    else if(c>=15&&c<=17)
    {
        For(i,1,q)
            cin>>Q[i].b>>Q[i].y>>Q[i].r;
        For(i,1,q)
            Q[i].id=i;
        sort(Q+1,Q+q+1,cmp);
        pre[0]=0;
        For(i,1,n)
            pre[i]=pre[i-1]+a[i];
        int now=0;
        pos[0]=-2e18;
        For(i,1,q)
        {
            while(pre[now]+Q[i].b>=a[now+1]&&now<n)now++;
            int cost=pos[now]-Q[i].y;
            if(cost<=Q[i].r)
                Ans[Q[i].id]=Q[i].b+pre[now];
            else//二分最远距离
            {
                int l=0,r=now;
                int kkk=0;
                while(l<=r)
                {
                    int mid=(l+r)>>1;
                    if(pos[mid]-Q[i].y<=Q[i].r)
                        kkk=mid,l=mid+1;
                    else
                        r=mid-1;
                }
                Ans[Q[i].id]=Q[i].b+pre[kkk];
            }
        }
        For(i,1,q)
            cout<<Ans[i]<<' ';
        cout<<'\n';
    }
//     else if(c>=18&&c<=19)
//     {
// ;
//     }
}
signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    cin>>c>>T;
    while(T--)
        solve();
    return 0;
}