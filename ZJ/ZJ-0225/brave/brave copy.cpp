#include<bits/stdc++.h>
#define int long long
using namespace std;
const int maxn = 500005;

int c,T;
int n,q;
int a[maxn];
int A[maxn];
int x[maxn];
bool vis[maxn];
int presum[maxn];
int sufsum[maxn];
vector<int> prearr;
vector<int> sufarr;

struct STmin
{
    vector<array<int,32>> data;
    STmin(vector<int> arr)
    {
        data.resize(arr.size());
        for(size_t i = 0;i < arr.size();i++) data[i][0] = arr[i];
        for(int i = 1;i <= 31;i++)
        {
            for(size_t j = 0;j + (1 << i) + 1 < arr.size();j++)
            {
                data[j][i] = min(data[j][i - 1],data[j + (1 << (i - 1))][i - 1]);
            }
        }
    }
    int get(int l,int r)
    {
        int len = r - l + 1;
        int lg = log2(len);
        return min(data[l][lg],data[r - (1 << lg) + 1][lg]);
    }
};
struct STmax
{
    vector<array<int,32>> data;
    STmax(vector<int> arr)
    {
        data.resize(arr.size());
        for(size_t i = 0;i < arr.size();i++) data[i][0] = arr[i];
        for(int i = 1;i <= 31;i++)
        {
            for(size_t j = 0;j + (1 << i) + 1 < arr.size();j++)
            {
                data[j][i] = max(data[j][i - 1],data[j + (1 << (i - 1))][i - 1]);
            }
        }
    }
    int get(int l,int r)
    {
        int len = r - l + 1;
        int lg = log2(len);
        return max(data[l][lg],data[r - (1 << lg) + 1][lg]);
    }
};

void initT()
{
    prearr.clear();
    sufarr.clear();
}
void initq()
{
    for(int i = 0;i < min(n + 10,maxn);i++) vis[i] = false;
    for(int i = 0;i < min(n + 10,maxn);i++) a[i] = A[i];
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>T;
    while(T--)
    {
        cin>>n>>q;
        initT();
        for(int i = 1;i <= n;i++) cin>>A[i];
        for(int i = 1;i <= n;i++) cin>>x[i];
        x[n + 1] = 2147483647;
        x[0] = -2147483647;
        // for(int i = 1;i <= n;i++) presum[i] = presum[i - 1] + a[i];
        // for(int i = n;i >= 1;i--) presum[i] = presum[i + 1] + a[i];
        // prearr.resize(n + 1);
        // sufarr.resize(n + 1);
        // for(int i = 1;i <= n;i++) prearr[i] = a[i] - presum[i];
        // for(int i = n;i >= 1;i--) sufarr[i] = a[i] - sufsum[i];
        // STmax premx(prearr);
        // STmax sufmx(sufarr);
        while(q--)
        {
            initq();
            int b,y,r;
            cin>>b>>y>>r;
            int pos = y;
            bool right = true;
            while(r)
            {
                int lb = upper_bound(x,x+n+1,pos)-x;
                int nxt = 0;
                if(right) nxt = lb;
                else nxt = lb - 2;
                if(nxt < 1 || nxt > n) break;
                int diff = abs(pos - x[nxt]);
                if(diff <= r)
                {
                    r -= diff;
                    pos = x[nxt];
                    if(a[nxt] <= b)
                    {
                        b += a[nxt];
                        a[nxt] = 0;
                    }
                    else
                    {
                        right = !right;
                        if(vis[nxt]) break;
                        vis[nxt] = true;
                    }
                }else break;
                // cerr<<"nxt="<<nxt<<"\n";
                // cerr<<"r="<<r<<"\n";
            }
            cout<<b<<" ";
            // bool right = true;
            // int pos = upper_bound(x,x+n+1,y)-x-1;
            // while(r)
            // {
            //     int nxt;
            //     if(right)
            //     {
            //         int l = pos;
            //         int r = upper_bound(x,x+n+1,y + r)-x-1;
            //         while(l < r)
            //         {
            //             int mid = l + (r - l + 1) / 2;
            //             if(premx.get(pos + 1,mid) <= b - presum[pos - 1]) l = mid;
            //             else r = mid - 1;
            //         }
            //         nxt = l;
            //     }else
            //     {
            //         int l = upper_bound(x,x+n+1,y - r)-x-1;
            //         int r = pos;
            //         while(l < r)
            //         {
            //             int mid = l + (r - l + 1) / 2;
            //             if(sufmx.get(mid,pos - 1) <= b - sufsum[pos + 1]) l = mid;
            //             else r = mid - 1;
            //         }
            //         nxt = l;
            //     }
            //     if(nxt < 1 || n < nxt) break;
            //     r -= abs(x[nxt] - x[pos]);
            //     b += a[nxt];
            //     if(right)
            //     {
            //         int diff = x[nxt] - x[nxt - 1];
            //         if(r >= diff)
            //         {
            //             pos = nxt - 1;
            //         }else pos = nxt;
            //     }else
            //     {
            //         int diff = x[nxt + 1] - x[nxt];
            //         if(r >= diff)
            //         {
            //             pos = nxt + 1;
            //         }else pos = nxt;
            //     }
            //     cerr<<r<<"\n";
            //     right = !right;
            // }
            // cout<<b<<" ";
        }
        cout<<"\n";
    }
}