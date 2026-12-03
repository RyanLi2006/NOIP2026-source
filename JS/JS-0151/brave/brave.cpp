#include <bits/stdc++.h>
//#include <chrono>
//#include <thread>

using namespace std;

typedef long long ll;

constexpr ll iinf = 0x3f3f3f3f;
constexpr ll llinf = 0x3f3f3f3f3f3f3f3f;
constexpr ll maxn = 5e5 + 5;

ll n, q;
ll atk, pos, tlim;
ll maxrpos, extraatk; // it's actually maxpos but it's too risky to change
ll lmax, rmax;
ll instantfailcnt;

struct monster
{
    ll x, a;
    bool operator < (const monster &o) {return x < o.x;}
    bool operator <= (const monster &o) {return x <= o.x;}
};

ll mylowerbound(const vector<monster> &f, ll L, ll R, ll val)
{
    int l = L, r = R, ret = f.size();
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (f[mid].x <= val)
        {
            ret = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return ret;
}

ll myupperbound(const vector<monster> &f, ll L, ll R, ll val)
{
    int l = L, r = R, ret = f.size();
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (f[mid].x < val)
        {
            ret = mid;
            l = mid + 1;
        }
        else
        {
            r = mid - 1;
        }
    }
    return ret;
}

vector<monster> ms;

ll solvedir(bool dir, ll attack, ll lim, ll position, ll &pi)
{
    if (lim <= 0)
    {
        //cerr << "hero ran out of time\n";
        return -llinf;
    }
    if (instantfailcnt == 2) // will be stuck between two stronger monsters for ETERNITY
    {
        //cerr << "hero is stuck between two monsters forever\n";
        return -llinf;
    }
    if (dir == true) // positive direction
    {
        ll ext = 0;
        while (ms[pi].x <= position + lim)
        {
            if (ms[pi].a <= attack)
            {
                //cerr << "hero conquered monster at " << ms[pi].x;
                ext += ms[pi].a;
                extraatk += ms[pi].a;
                attack += ms[pi].a;
                //cerr << " and atk went up to " << attack << '\n';
                ++pi;
                instantfailcnt = -1;
                if (pi >= ms.size())
                    return -llinf;
            }
            else
            {
                //cerr << "hero failed at " << ms[pi].x << ", took time " << ms[pi].x - position << '\n';
                tlim -= (ms[pi].x - position) << 1;
                if (instantfailcnt != -1)
                    ++instantfailcnt;
                break;
            }
            //this_thread::sleep_for(chrono::milliseconds(500));
        }
        if (instantfailcnt == -1)
            instantfailcnt = 0;
        if (ms[pi].x > position + lim)
            return -llinf;
        return ext;
    }
    else
    {
        ll ext = 0;
        while (ms[pi].x >= position - lim)
        {
            if (ms[pi].a <= attack)
            {
                //cerr << "hero conquered monster at " << ms[pi].x;
                ext += ms[pi].a;
                extraatk += ms[pi].a;
                attack += ms[pi].a;
                //cerr << " and atk went up to " << attack << '\n';
                --pi;
                instantfailcnt = -1;
                if (pi <= 0)
                    return -llinf;
            }
            else
            {
                //cerr << "hero failed at " << ms[pi].x << ", took time " << ms[pi].x - position << '\n';
                tlim -= (position - ms[pi].x) << 1;
                if (instantfailcnt != -1)
                    ++instantfailcnt;
                break;
            }
            //this_thread::sleep_for(chrono::milliseconds(500));
        }
        if (instantfailcnt == -1)
            instantfailcnt = 0;
        if (ms[pi].x < position - lim)
            return -llinf;
        return ext;
    }
}

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);

    int TESTCASE, T;
    scanf("%d%d", &TESTCASE, &T);
    while (T--)
    {
        //cerr << "NEW\n";
        scanf("%lld%lld", &n, &q);
        ms.resize(n + 2);
        ms[0].x = -llinf;
        ms[0].a = llinf;
        ms[n + 1].x = llinf;
        ms[n + 1].a = llinf;
        for (int i = 1; i <= n; ++i)
            scanf("%lld", &ms[i].a);
        for (int i = 1; i <= n; ++i)
            scanf("%lld", &ms[i].x);
        while (q--)
        {
            scanf("%lld%lld%lld", &atk, &pos, &tlim);
            ll posri = mylowerbound(ms, 0, ms.size() - 1, pos);
            ll posli = myupperbound(ms, 0, ms.size() - 1, pos) + 1;
            ll lb = ms[posri].x;
            ll ub = ms[posli].x;
            //cerr << "pos: " << pos << ", atk: " << atk << ", tlim: " << tlim << ", ";
            //cerr << "lbidx: " << posri << ", rbidx: " << posli << ", lb: " << lb << ", ub: " << ub << '\n';
            maxrpos = extraatk = 0;
            lmax = rmax = pos;
            bool dir = true;
            instantfailcnt = 0;
            while (solvedir(dir, atk + extraatk, tlim, pos, (dir ? posli : posri)) != -llinf) {dir ^= 1;}
            //cerr << "print answer: " << atk + extraatk << '\n';
            printf("%lld ", atk + extraatk);
            //this_thread::sleep_for(chrono::milliseconds(1000));
            //solvedir(true, atk, tlim, pos, posli) + solvedir(false, atk + extraatk, tlim - (maxrpos << 1), pos, posri)
        }
        printf("\n");
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}

