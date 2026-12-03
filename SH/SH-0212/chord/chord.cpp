#include <bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N = 1e9 + 5;
const ll INF = 0x3F3F'3F3F'3F3F'3F3F;
int c, T;
ll a, b;

bool isNotPrime[N];
vector<int> primes;
void prepare()
{
    for (int i = 2; i < sqrt(N); i++)
    {
        if (isNotPrime[i])
            continue;
        primes.push_back(i);
        isNotPrime[i] = false;
        for (int j = 2; i * j < sqrt(N); j++)
            isNotPrime[i * j] = true;
    }
}
bool isPrime(ll x)
{
    for (auto i : primes)
        if (x % i == 0)
            return false;
    return true;
}

set<int> adds;

int main()
{
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(nullptr);
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    prepare();
    // cerr << "OK " << clock() << endl;
    cin >> c >> T;
    while (T-- > 0)
    {
        cin >> a >> b;
        if (a < b)
            swap(a, b);
        if (a == b)
            cout << a << endl;
        else if (a - b == 1)
            cout << a * b << endl;
        else if (isPrime(a - b))
        {
            int tmp = a - b - a % (a - b);
            a += tmp, b += tmp;
            cout << a / __gcd(a, b) * b << endl;
        }
        else if (a - b <= 10000)
        {
            ll ans = INF;
            for (int i = 0; i <= 10000; i++)
                ans = min(ans, (a + i) / __gcd((a + i), (b + i)) * (b + i));
            cout << ans << endl;
        }
        else
        {
            // cout << 0 << endl;
            adds.clear();
            for (ll i = 2; i < a - b; i++)
                if ((a - b) % i == 0)
                    adds.insert(i - a % i);
            // for (auto i : primes)
            // {
            //     // if (i * i > a - b)
            //     //     break;
            //     if ((a - b) % i == 0)
            //         // {
            //         // cerr << i << ": " << i - a % i << " " << i - b % i << endl;
            //         adds.insert(i - a % i);
            //     // }
            // }
            ll ans = INF;
            for (auto i : adds)
            {
                // cerr << i << " " << (a + i) / __gcd(a + i, b + i) * (b + i) << endl;
                ans = min(ans, (a + i) / __gcd(a + i, b + i) * (b + i));
            }
            cout << ans << endl;
        }
    }
    return 0;
}
