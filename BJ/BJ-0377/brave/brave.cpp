#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N = 5e5+100;
int n,q;
pair<int,int> a[N];
bool vis[N];

int check(int p,bool f)
{
    if(f)
    {
        int l = 1,r = n;
        while(l < r)
        {
            int m = l+r >> 1;
            if(a[m].second >= p)
                r = m;
            else
                l = m+1;
        }
        return r;
    }
    else
    {
        int l = 1,r = n;
        while(l < r)
        {
            int m = l+r >> 1;
            if(a[m].second <= p)
                l = m;
            else
                r = m-1;
        }
        return l;
    }
}
void solve()
{
    memset(vis,0,sizeof vis);
    cin >> n >> q;
    for(int i = 1;i <= n;i++)
        cin >> a[i].first;
    for(int i = 1;i <= n;i++)
        cin >> a[i].second;
    while(q--)
    {
        int h,p,t;
        cin >> h >> p >> t;
        bool f = 1;
        while(t > 0)
        {
            //cin >> str;
            // << 'p' << p << endl;
            int ss = check(p,f);
            //if(vis[ss])
            //    ss++;
            //cout <<f*2-1 << endl;
            if(f)
                for( ;vis[ss] && ss <= n;ss++)
                    ;//cout << 'i' << ss << endl;
            else
                for( ;vis[ss] && ss >= 0;ss--)
                    ;//cout << 'i' << ss << endl;
            if(vis[ss])
                ss +=f?1:-1;
            //cout << "ss" << ss << endl;
            //cout << 'f' << f << endl;
            if(f == true)
                if(ss < p)
                {
                    //cout << "aaa\n";
                    break;
                }
            else if(f == false)
                if(ss > p)
                {
                    //cout << "bbb\n";
                    break;
                }
            pair<int,int> s = a[ss];
            //cout << 's' << s.first << ' ' << s.second << endl;
            if(abs(s.second-p) <= t)
            {
                //cout << "sum" << abs(s.second-p) << endl;
                t -= abs(s.second-p);
                p = s.second;
                if(s.first > h)
                    f ^= 1;
                else
                {
                    h += s.first;
                    vis[s.second] = 1;
                }
            }
            else
                break;
            //cout << 'h' << h << endl;
            //cout << 't' << t << endl;
        }
        cout << h << ' ';
    }
    cout << endl;
    return;
}

signed main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while(T--)
    {
        solve();
    }
    //cout << "hello word";
    fclose(stdin);
    fclose(stdout);
    return 0;
}
