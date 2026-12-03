# include <iostream>
# include <cstdlib>
# include <vector>
# include <algorithm>
using namespace std;

struct Pair
{
    long long first;
    long long second;
    bool operator<(const Pair& a)
    {
        return this->first < a.first;
    }
};

int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w", stdout);
    int c, t;
    cin >> c >> t;
    for (int i = 0; i < t; i++)
    {
        int n, q;
        cin >> n >> q;
        vector<Pair> a = {};
        vector<long long> positions = {};
        vector<long long> power = {};
        for (int j = 0; j < n; j++)
        {
            int b;
            cin >> b;
            power.push_back(b);
        }
        for (int j = 0; j < n; j++)
        {
            int b;
            cin >> b;
            a.push_back({b, power[j]});
            positions.push_back(b);
        }
        power.clear();
        sort(a.begin(), a.end());
        sort(positions.begin(), positions.end());
        for (int j = 0; j < q; j++)
        {
            long long b, y, r;
            cin >> b >> y >> r;
            long long distance = 1;
            long long position = y;
            long long time = 0;
            vector<long long>::iterator result = lower_bound(positions.begin(), positions.end(), position);
            if (result == positions.end())
            {
                cout << b << " ";
                continue;
            }
            int p = result - positions.begin();
            int cnt = 0;
            while (time <= r)
            {
                if (p >= a.size() || p < 0)
                {
                    break;
                }
                Pair data = a[p];
                if (time + abs(a[p].first - position) > r)
                {
                    break;
                }
                if (p >= 0 && p <= a.size() - 1 && p - 1 >= 0 && p - 1 <= a.size() - 1)
                {
                    if (b < a[p].second && b < a[p - 1].second)
                    {
                        break;
                    }
                }
                if (b >= data.second)
                {
                    b += data.second;
                    a[p].second = 0;
                    cnt++;
                    time += abs(a[p].first - position);
                    position = a[p].first;
                    p += distance;
                    if (cnt == n)
                    {
                        break;
                    }
                    if (p >= a.size() || p < 0)
                    {
                        break;
                    }
                }
                else
                {
                    distance = -distance;
                    time += abs(a[p].first - position);
                    position = a[p].first;
                    p += distance;
                    if (p >= a.size() || p < 0)
                    {
                        break;
                    }
                }
            }
            cout << b << " ";
        }
        cout << endl;
    }

    fclose(stdin);
    fclose(stdout);

    return EXIT_SUCCESS;
}
