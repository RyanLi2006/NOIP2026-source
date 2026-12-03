/*
这个B包我好像会写，考虑提出求积的第一项：
\sum (\prod p^(b_i)) = \sum p^(b_1) \sum \prod_{i>1} p^(b_i)
似乎可以递归求解
考虑枚举每一个位置的元素，显然当前位置的元素合法当且仅当之前出现过一个这个，且这两个中间没有0，或者i = a_i，即自己填自己
这样应该不会漏，因为刷表的顺序可以随便改，只需要让之前出现过的元素放在最前面刷即可，
考虑如何转移？
设f_{i,j}表示到了第i个位置，这个位置填j的答案(j \sum \prod_{k>i} p^{b_k})
最后答案即为 \sum_j f_{i,j}
转移的话，直接从上一个枚举到的答案全部转移过来，因为上一次的答案能填的，这次也一定可以填，
唯一一个这一次可以填上一次不能填的是这个位置的序号
不对，这样转移有点问题，如果这个位置填的是之后才计算到的就不好转移
发现如果上一个位置填的是之后的，那这个位置只能填更之后的，也就是序号更小的，
这样应该没问题，我拿样例手玩一下去

手玩了个2 2 0 0的，似乎是可做的，但是好像有点细节，
这个位置填的值，要从上一个不小值转移过来
这个位置填小于等于自己的，上一个可以填0
这个位置填0，上一个位置不能小于等于自己的，但可以填0

应该就这样，没有漏的了，写一下吧，
似乎可以拓展到a_i=i的包

不对不对，这样做是假的，做不出来323

开始乱搞了
显然一个区间不会被选第二次，所以考虑做一个雷霆bfs，每次直接随机选取一个区间修改，再丢进队列里
计算次数超过3e8直接输出

*/
#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e2+5;
const int mod = 1e9+7,B = 31;
int n,p;
int a[N];

int qpow(int x,int k)
{
    int res=1,base=x;
    while(k)
    {
        if(k & 1)   res=res*base%mod;
        base=base*base%mod;
        k>>=1;
    }
    return res;
}

struct nd{
    int a[N];
    unordered_map<int,int>ump;
};

int calc(nd x)
{
    int res=0;
    for(int i=1;i<=n;i++)
    {
        res=(res*B % mod + x.a[i])%mod;
    }
    return res;
}

int ans = 0;
void add_(nd x)
{
    // cout<<endl;
    int S=0;
    for(int i=1;i<=n;i++)   S+=x.a[i];
    ans=(ans+qpow(p,S))%mod;
}

unordered_map<int,int> ump;

void bfs()
{
    queue<nd> q;
    nd x;
    for(int i=1;i<=n;i++)   x.a[i] = a[i];
    int cnt=0;
    add_(x);
    ump[calc(x)]=1;
    q.push(x);
    while(!q.empty())
    {
        while(q.size() > 1e6)   q.pop(),cnt++;
        // if(cnt*n % 1000 == 0)
        // cerr<<cnt<<endl;
        if(cnt*n > 5e8)   break;
        nd t = q.front();q.pop(),cnt++;
        for(int ppp=1;ppp<=500;ppp++)
        {
            cnt++;
            nd pt = t;
            int i = rand()%n+1;
            int l = rand()%i+1;
            int r = rand()%(n-i+1)+i;
            int rdhs = ((i*B*B % mod + l*B + r)%mod);
            if(pt.ump[rdhs])    continue;
            pt.ump[rdhs] = 1;
            for(int k=l;k<=r;k++)
            {
                pt.a[k]=i;
            }
            int hs = calc(pt);
            if(ump[hs]) continue;
            ump[hs]++;
            // for(int i=1;i<=n;i++)   cout<<pt.a[i]<<' ';
            // cout<<"---"<<hs<<endl;
            add_(pt);
            q.push(pt);
        }
    }
}

// namespace subB{
//     int f[N][N];
//     int sumback[N][N];
//     void solve()
//     {
//         memset(f,0,sizeof(f));
//         memset(sumback,0,sizeof(sumback));
//         for(int i=1;i<=n+1;i++)   sumback[n+1][i]=f[n+1][i]=1;
//         for(int i=n;i>=1;i--)
//         {
//             for(int j=0;j<=n;j++)
//             {
//                 if(j == 0)
//                 {
//                     f[i][j] = qpow(p,j)*(sumback[i+1][i+1] + f[i+1][0]) % mod;
//                     continue;
//                 }
//                 if(j<=i)
//                 {
//                     f[i][j] = qpow(p,j)*(sumback[i+1][j] + f[i+1][0]) % mod;
//                     continue;
//                 }
//                 f[i][j] = qpow(p,j)*(sumback[i+1][j])%mod;
//             }
//             for(int j=n;j>=0;j--)   sumback[i][j] = (sumback[i][j+1]+f[i][j])%mod;
//         }
//         cout<<sumback[1][0]<<endl;
//     }
// }

signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cerr.tie(0);
    srand(time(0));
    int C,T;
    cin>>C>>T;
    while(T--)
    {
        ans=0;
        ump.clear();
        cin>>n>>p;
        for(int i=1;i<=n;i++)cin>>a[i];
        bfs();
        cout<<ans<<endl;
    }
    return 0;
}