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
int n;
int cnt[200005];
int a[200005],b[200005];
vector<int> tu[200005];
int cntbom=0;
int ans=LLONG_MAX/2;
bool liv[200005];
int cntdu[200005];
int fsum=0;
int ca[200005];
int wei[200005];
bool pan[200005];
void getans(int k)
{
    if (k > cntbom)
    {
        
        fsum=0;
        for (int i = 1;i <= cntbom;i++)
        {
            int maxn=0,nxtmaxn=0;
            for (int j = 0;j < tu[ca[i]].size();j++)
            {
                int to=tu[ca[i]][j];
                if (liv[to] == 0)
                {
                    continue;
                }
                if (wei[to] >= maxn)
                {
                    nxtmaxn=maxn;
                    maxn=wei[to];
                }
                else if (wei[to] >= nxtmaxn)
                {
                    nxtmaxn=wei[to];
                }
            }
            wei[ca[i]]=min(a[ca[i]]+maxn+nxtmaxn,b[ca[i]]);
            fsum=max(wei[ca[i]],fsum);
            //liv[ca[i]]=0;
        }
        
       /* if (fsum < ans)
        {
            cout << fsum << endl;
        for (int i = 1;i <= cntbom;i++)
            {
                cout << ca[i] << " ";
            }
            cout << endl;
            
        }*/
        ans=min(fsum,ans);
        
        for (int i = 1;i <= cntbom;i++)
        {
            wei[ca[i]]=0;
            liv[ca[i]]=1;
        }
        return;
    }
    for (int i = 1;i <= n;i++)
    {
        if (liv[i] == 0 or pan[i])
        {
            continue;
        }
        if (cntdu[i] <= 1)
        {
            for (int j = 0;j < tu[i].size();j++)
            {
                cntdu[tu[i][j]]--;
            }
            ca[k]=i;
            pan[i]=1;
            getans(k+1);
            pan[i]=0;
            ca[k]=0;
            for (int j = 0;j < tu[i].size();j++)
            {
                cntdu[tu[i][j]]++;
            }
        }
    }
    return;
}
void dfs(int k,int resw,int resr)
{
    /*for (int i = 1;i <= n;i++)
    {
        cout << liv[i] << " ";
    }
    cout << endl;*/
    if (resw == 0)
    {
        //fsum=0;
        getans(1);
        //ans=min(ans,fsum);
        return;
    }
    if (cntbom == 0)
    {
        ans=0;
        return;
    }
    for (int i = 0;i < tu[k].size();i++)
    {
        int to=tu[k][i];
        bool hui=liv[to];
        liv[to]=0;
        if (hui == 1)
        {
            cntbom--;
            for (int j = 0;j < tu[to].size();j++)
            {
                cntdu[tu[to][j]]--;
            }
        }
        dfs(to,resw-1,resr);
        liv[to]=hui;
        if (hui == 1)
        {
            cntbom++;
            for (int j = 0;j < tu[to].size();j++)
            {
                cntdu[tu[to][j]]++;
            }
        }
        if (ans == 0)
        {
            return;
        }
    }
    if (resr > 0)
    {
        for (int i = 1;i <= n;i++)
        {
            if (liv[i])
            {
                continue;
            }
            dfs(i,resw,resr-1);
            if (ans == 0)
            {
                return;
            }
        }
    }
    return;
}
signed main()
{
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int c,T,q,u,v,w,r;
    read(c),read(T);
    for (int chtholly = 1;chtholly <= T;chtholly++)
    {
        read(n),read(q);
        for (int i = 1;i <= n;i++)
        {
            tu[i].clear();
            cntdu[i]=0;
            liv[i]=1;
            pan[i]=0;
            read(a[i]),read(b[i]);
        }
        for (int i = 1;i < n;i++)
        {
            read(u),read(v);
            tu[u].push_back(v);
            tu[v].push_back(u);
            cntdu[u]++;
            cntdu[v]++;
        }
        for (int tiat = 1;tiat <= q;tiat++)
        {
            //cout << "-------------\n";
            read(w),read(r);
            cntbom=n;
            ans=LLONG_MAX/2;
            if (n > 12)
            {
                write(0);
                putchar(' ');
                continue;
            }
            for (int i = 1;i <= n;i++)
            {
                //cout << i << endl;
                for (int j = 0;j < tu[i].size();j++)
                {
                    cntdu[tu[i][j]]--;
                }
                liv[i]=0;
                cntbom--;
                dfs(i,w,r);
                cntbom++; 
                liv[i]=1;
                for (int j = 0;j < tu[i].size();j++)
                {
                    cntdu[tu[i][j]]++;
                }
            }
            write(ans);
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
    //I_LOVE_CHTHOLLY_FOREVER
}
//g++ -std=c++14 -O2 bomb.cpp -o 4 && ./4