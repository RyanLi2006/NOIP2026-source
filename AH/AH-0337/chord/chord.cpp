#include <bits/stdc++.h>
#define int long long

using namespace std;

int c,u,x,y;

int yin(int m,int n)
{
    int r = m % n;
    while(r != 0)
    {
        m = n;
        n = r;
        r = m % n;
    }
    return n;
}

int bei(int m,int n)
{
    return m * n / yin(m,n);
}

void case1()
{
    //search
    int now_bei = bei(x,y);
    int minn = now_bei;
    int i = 1;
    while(x + i < now_bei && y + i < now_bei)
    {
        minn = min(minn,bei(x+i,y+i));
        i++;
    }
    cout << minn << endl;
}

void case2()
{
    //huzhi
    cout << x * y << endl;
}

bool f[50050];
vector<int> su;
vector<pair<int,int> > num;
int ans;

void shai()
{
    for(int i = 1;i <= 50000;i++) f[i] = true;
    f[1] = false;
    for(int i = 2;i <= 50000;i++)
    {
        if(f[i] == false) continue;
        su.push_back(i);
        for(int j = i + i;j <= 50000;j += i)
        {
            f[j] = false;
        }
    }
}

void calc(int dd)
{
    int d = dd;
    for(int i = 0;i < su.size();i++)
    {
        if(su[i] > sqrt(d)) break;
        if(d % su[i] == 0)
        {
            int cnt = 0;
            while(d % su[i] == 0)
            {
                d /= su[i];
                cnt++;
            }
            num.push_back(make_pair(su[i],cnt));
        }
    }
    if(d > 1) num.push_back(make_pair(d,1));
}

void dfs(int step,int now)
{
    if(step >= num.size())
    {
        //end
        int xx,yy;
        int change = now - (x % now);
        change = change % now;
        xx = x + change;
        yy = y + change;
//cout << ans << " ";
        ans = min(ans,bei(xx,yy));
//cout << ans << " " << change << " " << now << endl;
        return;
    }
    dfs(step+1,now);
    int nnow = now;
    for(int i = 1;i <= num[step].second;i++)
    {
        nnow *= num[step].first;
        dfs(step+1,nnow);
    }
}

void case3()
{
    //solve!
    //find all yin about (a-b)
    if(y > x) swap(x,y);
    ans = bei(x,y);
    calc(x-y);
//cout << f[2] << f[4] << f[6] << endl;
//for(int i = 0;i < num.size();i++) cout << num[i].first << " " << num[i].second << endl;
    dfs(0,1);
    cout << ans << endl;
}

void reset()
{
    num.clear();
    ans = 0;
}

signed main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);

    cin >> c >> u;

    if(c >= 13) shai();

    while(u--)
    {
        reset();
        cin >> x >> y;
        if(c <= 9)
        {
            case1();
            continue;
        }
        if(10 <= c && c <= 12)
        {
            case2();
            continue;
        }
        if(c >= 13)
        {
            case3();
            continue;
        }
    }

    return 0;
}
