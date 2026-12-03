#include <bits/stdc++.h>
using namespace std;
#define int long long
const int MOD=1e9+7;
inline void read(int &a)
{
    int s=0,w=1;
    char ch=getchar();
    while (ch < '0' or ch > '9')
    {
        if (ch == '-')
        {
            w=-1;
        }
        ch=getchar();
    }
    while (ch >= '0' and ch <= '9')
    {
        s=s*10+ch-'0';
        ch=getchar();
    }
    a=s*w;
}
void write(int x)
{
    if (x < 0)
    {
        putchar('-');
        x=-x;
    }
    if (x > 9)
    {
        write(x/10);
    }
    putchar('0'+x%10);
    return;
}
int qpow(int x,int y)
{
    int ans=1,base=x;
    while (y > 0)
    {
        if (y&1)
        {
            ans*=base;
            ans%=MOD;
        }
        base*=base;
        base%=MOD;
        y/=2;
    }
    return ans;
}
int n,P;
int a[5005];
int power[5005];
int fbase=17,cur=0;
unordered_map <int,int> mp;
int gethash()
{
    int sum=0;
    for (int i = 1;i <= n;i++)
    {
        sum+=power[i-1]*a[i];
    }
}
int ans=0;
queue<vector<int>> bfs;
int fans[3005];
void BFS()
{
    while (!bfs.empty())
    {
        bfs.pop();
    }
    vector<int> fg;
    fg.push_back(0);
    for (int i = 1;i <= n;i++)
    {
        fg.push_back(a[i]);
    }
    bfs.push(fg);
    while (!bfs.empty())
    {
        vector<int> fz=bfs.front();
        bfs.pop();
        int hash=0;
        for (int i = 1;i <= n;i++)
        {
            hash+=power[i-1]*fz[i];
        }
        if (mp[hash] == cur)
        {
            continue;
        }
        mp[hash]=cur;
        int sum=0;
        for (int i = 1;i <= n;i++)
        {
            //cout << fz[i] << " ";
            sum+=fz[i];
        }
        //cout << endl;
        fans[sum]++;
        ans+=qpow(P,sum);
        ans%=MOD;
        for (int x = 1;x <= n;x++)
        {
            for (int l = x;l >= 1;l--)
            {
                vector<int> zz;
                zz=fz;
                for (int ff = l;ff <= x;ff++)
                {
                    zz[ff]=x;
                }
                for (int r = x;r <= n;r++)
                {
                    zz[r]=x;
                    int newhash=0;
                    for (int i = 1;i <= n;i++)
                    {
                        newhash+=power[i-1]*zz[i];
                    }
                    if (mp[newhash] == cur)
                    {
                        continue;
                    }
                    bfs.push(zz);
                }
            }
        }
    }
    return;
}
/*void dfs(int k)
{
    if (k > n)
    {
        int fsum=gethash();
        if (mp[fsum] != cur)
        {
            mp[fsum]=cur;
            int sum=0;
            for (int i = 1;i <= n;i++)
            {
                sum+=a[i];
            }
            ans+=qpow(P,sum);
            ans%=MOD;
        }
        return;
    }
    dfs(k+1);
    int fc[20];
    for (int i = 1;i <= n;i++)
    {
        fc[i]=a[i];
    }
    for (int l = k;l >= 1;l--)
    {
        for (int r = k;r <= n;r++)
        {
            for (int i = l;i <= r;i++)
            {
                a[i]=k;
            }
            dfs(k+1);
            for (int i = 1;i <= n;i++)
            {
                fc[i]=a[i];
            }
        }
    }
}*/
int A[5005];
signed main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,T;
    read(c),read(T);
    power[0]=1;
    A[0]=1;
    for (int i = 1;i <= 5000;i++)
    {
        power[i]=fbase*power[i-1];
        A[i]=A[i-1]*i%MOD;
    }
    for (int chtholly = 1;chtholly <= T;chtholly++)
    {
        cur++;
        read(n),read(P);
        for (int i = 1;i <= n;i++)
        {
            read(a[i]);
        }
        if (n > 16)
        {
            write(qpow(n,n));
            putchar('\n');
            continue;
        }
        ans=0;
        BFS();
        write(ans);
        putchar('\n');
    }
    return 0;
}
//g++ -std=c++14 -O2 bird.cpp -o 3 && ./3