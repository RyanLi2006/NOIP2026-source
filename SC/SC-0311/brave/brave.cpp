#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
int n,q;
struct node
{
    int a,x;
}a[500003];
bool vis[500003];
int b,y,_r;
// int ttb[200003],tty[200003],ttr[200003];
int cnt;
int sum[200003],calc[200003];
// struct edge
// {
//     int id;
//     int x;
//     int la;
//     int val;
// }tmpc[200003];
signed main(void)
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin >> c >> T;
    if(c!=15&&c!=16&&c!=17)
    {
        while(T--)
        {
            cin >> n >> q;
            for(int i=1;i<=n;++i)cin >> a[i].a;
            for(int i=1;i<=n;++i)cin >> a[i].x;
            while(q--)
            {
                cin >> b >> y >> _r;
                if(y>a[n].x)
                {
                    cout << b << ' ';
                    continue;
                }
                cnt=0;
                for(int i=1;i<=n;++i)vis[i]=0;
                int l=1,r=n;
                while(l<r)
                {
                    int mid=(l+r)>>1;
                    if(a[mid].x>=y)r=mid;
                    else l=mid+1;
                }
                // cout << "L:" << a[l].x << ' ';
                int now=y,next=l;
                int m=1,t=_r,ans=b;
                int last=0;
                while(1)
                {
                    int tmp=abs(a[next].x-now);
                    // cout << "X" << t << ' ' << next << ' ' << tmp << "X";
                    if(t<tmp)
                    {
                        // cout << "X" << t << ' ' << next << ' ' << tmp << "X";
                        break;
                    }
                    now=a[next].x;
                    t-=tmp;
                    if(ans>=a[next].a)
                    {
                        vis[next]=1;
                        ++cnt;
                        ans+=a[next].a;
                        last=0;
                        if(cnt==n||(next==n&&m==1)||(next==1&&m==-1))break;
                    }
                    else
                    {
                        if(!last)last=next;
                        else break;
                        m=-m;
                    }
                    next+=m;
                    while(vis[next])next+=m;
                }
                cout << ans << ' ';
            }
            cout << '\n';
        }
    }
    else if(c>=15&&c<=17)
    {
        while(T--)
        {
            cin >> n >> q;
            for(int i=1;i<=n;++i)cin >> a[i].a;
            for(int i=1;i<=n;++i)
            {
                cin >> a[i].x;
                calc[i]=sum[i]=0;
            }
            for(int i=1;i<=n;++i)
            {
                sum[i]=sum[i-1]+a[i-1].a;
                calc[i]=max(calc[i-1],a[i].a-sum[i]);
            }
            while(q--)
            {
                cin >> b >> y >> _r;
                int l=1,r=n;
                while(l<r)
                {
                    int mid=(l+r)>>1;
                    if(a[mid].x>=y+_r)r=mid;
                    else l=mid+1;
                }
                // cout << "L:" << l << ' ';
                l=1;
                while(l<r)
                {
                    int mid=(l+r)>>1;
                    if(calc[mid]>b)r=mid;
                    else l=mid+1;
                }
                if(calc[l]<=b&&y+_r>=a[l].x)b+=a[l].a;
                cout << sum[l]+b << ' ';
            }
            /*
            for(int i=1;i<=q;++i)
            {
                cin >> ttb[i] >> tty[i] >> ttr[i];
                tmpc[i].id=i;
                tmpc[i].val=ttb[i];
                int l=1,r=n;
                while(l<r)
                {
                    int mid=(l+r)>>1;
                    if(a[mid].x>=tty[i]+ttr[i])r=mid;
                    else l=mid+1;
                }
                tmpc[i].la=l;
                tmpc[i].x=tty[i];
            }
            sort(tmpc+1,tmpc+q+1,cmp1);
            */
            cout << '\n';
        }
    }
    return 0;
}