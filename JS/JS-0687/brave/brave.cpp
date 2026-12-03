#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+5;
int n,q;
int a[N],x[N];
int sum[N];
int zs[N];//zhishao,not other meaning
int nxt[N],pre[N];
void mian(int c)
{
    cin >> n >> q;
    for(int i = 1;i <= n;i++) cin >> a[i];
    for(int i = 1;i <= n;i++) cin >> x[i];
    if(c >= 15 && c <= 17)
    {
        int now = 0;
        sum[0]=zs[0]=0;
        for(int i = 1;i <= n;i++)
        {
            sum[i]=sum[i-1]+a[i];
            if(now+sum[i-1]<a[i])
            {
                now+=a[i]-now-sum[i-1];
                zs[N]=now;
            }
        }
        while(q--)
        {
            int b,y,r;
            cin >> b >> y >> r;
            int lft = 0,rgt = n,ans = 0;
            while(lft <= rgt)
            {
                int mid = lft+rgt>>1;
                if(b>=zs[mid] && x[mid]<=r+y)
                {
                    lft = mid + 1;
                    ans = max(ans,mid);
                }
                else
                {
                    rgt = mid - 1;
                }
            }
            cout << b + sum[ans] << ' ';
        }
    }
    else
    {
        while(q--)
        {
            for(int i = 1;i <= n;i++)
            {
                pre[i]=i-1,nxt[i]=i+1;
            }
            pre[1]=0;
            pre[0]=nxt[n+1]=INT_MAX;
            nxt[0]=1;
            int b,y,r;cin >> b >> y >> r;
            int nowpos = y;
            int fx=1;//fangxiang
            bool px=false;
            int st = lower_bound(x+1,x+n+1,y)-x-1;
            nowpos=x[st],r+=abs(y-x[st]);
            x[n+1]=y+r+1;
            x[0]=y-r-1;
            while(r)
            {
                if(fx==1)
                {
                    st = nxt[st];
                    if(st == INT_MAX) break;
                    r -= abs(x[st]-nowpos);
                    nowpos = x[st];
                    if(r < 0) break;
                    if(b < a[st])
                    {
                        if(px == true)
                        {
                            break;
                        }
                        else
                        {
                            px = true;
                            fx = -1;
                        }
                    }
                    else
                    {
                        px = false;
                        b += a[st];
                        nxt[pre[st]] = nxt[st];
                        pre[nxt[st]] = pre[st];
                    }
                }
                else
                {
                    st = pre[st];
                    if(st == INT_MAX) break;
                    r -= abs(x[st]-nowpos);
                    nowpos = x[st];
                    if(r < 0) break;
                    if(b < a[st])
                    {
                        if(px == true)
                        {
                            break;
                        }
                        else
                        {
                            px = true;
                            fx = 1;
                        }
                    }
                    else
                    {
                        px = false;
                        b += a[st];
                        nxt[pre[st]] = nxt[st];
                        pre[nxt[st]] = pre[st];
                    }
                }
            }
            cout << b << ' ';
        }
    }
    cout << '\n';
}
signed main()
{
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,t;cin >> c >> t;
    while(t--) mian(c);
}