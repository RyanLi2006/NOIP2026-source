# include <iostream>
# include <cstdlib>
# include <cstdio>
# include <cstdint>
using namespace std;

long long gcd(long long a, long long b)
{
    if (b == 0)
    {
        return a;
    }
    long long r = a % b;
    return gcd(b, r);
}

long long lcm(long long a, long long b)
{
    return a * b / gcd(a, b);
}

bool prime(long long a)
{
    for (int i = 2; i * i <= a; i++)
    {
        if (a % i == 0)
        {
            return false;
        }
    }
    return true;
}

int main()
{
    freopen("chord.in", "r", stdin);
    freopen("chord.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    for (int i = 0; i < t; i++)
    {
        long long a, b;
        cin >> a >> b;
        if (a == b)
        {
            cout << a << endl;
            continue;
        }
        if (a % b == 0 || b % a == 0)
        {
            cout << max(a, b) << endl;
            continue;
        }
        if (abs(a - b) == 1)
        {
            cout << a * b << endl;
            continue;
        }
        long long ans = lcm(a, b);
        long long distance = abs(a - b);
        bool flag = true;
        if (prime(abs(a - b)))
        {
            long long data = abs(a - b);
            long long j = a / data;
            while (true)
            {
                if (j * data >= min(a, b))
                {
                    cout << j * (j + 1) * data << endl;
                    flag = false;
                    break;
                }
                j++;
            }
            continue;
        }
        while (true)
        {
            a++;
            b++;
            if (a % b == 0 || b % a == 0)
            {
                cout << max(a, b) << endl;
                flag = false;
                break;
            }
            if (gcd(a, b) % distance == 0)
            {
                break;
            }
        }
        if (flag == false)
        {
            continue;
        }
        cout << min(ans, lcm(a, b)) << endl;
    }


    fclose(stdin);
    fclose(stdout);

    return EXIT_SUCCESS;
}
