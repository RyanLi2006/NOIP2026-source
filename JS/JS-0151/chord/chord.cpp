#include <bits/stdc++.h>

using namespace std;

typedef long long ll;

constexpr ll iinf = 0x3f3f3f3f;
constexpr ll llinf = 0x3f3f3f3f3f3f3f3f;

ll a, b;

inline bool within(int val, int l, int r) {return l <= val && val <= r;}

bool isprime(ll val)
{
    for (ll den = 2; den < val && den * den <= val; ++den)
    {
        if (val % den == 0)
            return false;
    }
    return true;
}

ll gcd(ll x, ll y)
{
    if (y == 0)
        return x;
    return (gcd(y, x % y));
}

ll solveB() // basically a brute force method
{
    ll diff = b - a;
    ll ans = llinf;
    for (ll i = 0; i <= diff; ++i)
    {
        ans = min(ans, (a + i) * (b + i) / gcd(a + i, b + i));
        /*if (((b + i) % (a + i)) % diff == 0)
        {
            return (a + i) * (b + i) / gcd(a + i, b + i);
        }*/
    }
    return ans;
}

ll solveC() // ONLY PRIME NUMBERS GUARANTEE A CORRECT SOLUTION
{
    ll diff = b - a;
    //cerr << "diff: " << diff << '\n';
    ll x = (a / diff + 1) * diff - a;
    //cerr << "x: " << diff << '\n';
    return (a + x) * (b + x) / diff;
}

ll mylowerbound(const vector<ll> &f, ll val)
{
    int l = 0, r = f.size() - 1, ret = f.size();
    while (l <= r)
    {
        int mid = (l + r) >> 1;
        if (f[mid] <= val)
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

ll strangeSolve()
{
    ll diff = b - a;
    vector<ll> factors;
    for (ll den = 2; den * den <= diff; ++den)
    {
        if (diff % den == 0)
        {
            if (den * den == diff)
            {
                factors.push_back(den);
                break;
            }
            factors.push_back(den);
            factors.push_back(diff / den);
        }
    }
    factors.push_back(diff);
    sort(factors.begin(), factors.end(), less<ll>());
    /*cerr << "size " << factors.size() <<", factors: ";
    for (int i = 0; i < factors.size(); ++i)
        cerr << factors[i] << " ";
    cerr << "\n";*/
    ll xi = mylowerbound(factors, a);
    if (xi == factors.size())
        --xi;
    else if (factors[xi] != a)
        ++xi;
    //cerr << xi << " - lb: " << factors[xi] << '\n';
    if (factors[xi] < a)
        return solveC();
    ll x = factors[xi] - a;
    return b + x; // (a + x) * (b + x) / gcd(a + x, b + x)
}

ll bruteForce()
{
    if (isprime(b - a))
        return solveC();
    return bruteForce();
}

void debugTest(int _x, int _y)
{
    a = _x;
    b = _y;
    if (a > b)
        swap(a, b);
    cerr << "solving: (" << a << ", " << b << ")\n";
    cerr << "is prime? " << (isprime(b - a) ? "yes\n" : "no\n");
    cerr << "difference: " << b - a << '\n';
    cerr << strangeSolve();
    exit(0);
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);

    int TESTCASE, T;
    scanf("%d%d", &TESTCASE, &T);
    while (T--)
    {
        scanf("%lld%lld", &a, &b);
        if (a > b) // make sure that a < b
            swap(a, b);
        if (a == b)
        {
            printf("%lld\n", a);
            continue;
        }
        if (b - a == 1) // sub-task A, cases 10~12
        {
            printf("%lld\n", a * b);
            continue;
        }
        if (a == 1 || b == 1)
        {
            printf("%lld\n", a * b);
            continue;
        }
        if (b % a == 0)
        {
            printf("%lld\n", b);
            continue;
        }
        if (within(TESTCASE, 13, 15))
        {
            printf("%lld\n", solveB());
            continue;
        }
        if (within(TESTCASE, 16, 18))
        {
            printf("%lld\n", solveC());
            continue;
        }
        printf("%lld\n", strangeSolve());
    }

    fclose(stdin);
    fclose(stdout);
    return 0;
}
