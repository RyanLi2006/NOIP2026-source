# include <iostream>
# include <cstdlib>
# include <vector>
# include <cmath>
using namespace std;

vector<int> query(vector<int> a, vector<int> b)
{
    vector<int> c = {};
    for (int i = 0; i < min(a.size(), b.size()); i++)
    {
        if (a[i] != b[i])
        {
            c.push_back(i);
        }
    }
    for (int i = min(a.size(), b.size()); i < max(a.size(), b.size()); i++)
    {
        c.push_back(i);
    }
    return c;
}

vector<int> filter(vector<int> a, vector<int> b)
{
    return {};
}

int cloud(vector<int> a, int r, int c, int p)
{
    if (c == 0)
    {
        r += pow(p, 5 + a[0]);
        r += pow(p, 4 + a[0]);
        r += pow(p, 6 + a[0]);
    }
    if (c == 1)
    {
        r += pow(p, 4 + a[1]);
    }
    if (c == 2)
    {
        r += pow(p, 3 + a[2]);
        r += pow(p, 2 + a[2]);
        r += pow(p, 4 + a[2]);
    }
    return r;
}

int cloud2(vector<int> a, int r, int c1, int c2, int p)
{
    r = cloud(a, r, c1, p);
    r = cloud(a, r, c2, p);
    r += pow(p, a[0] + a[1] + a[2]);
    return r;
}

int main()
{
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);

    int c, t;
    cin >> c >> t;
    for (int i = 0; i < t; i++)
    {
        int n, p;
        cin >> n >> p;
        vector<int> a = {};
        for (int j = 0; j < n; j++)
        {
            int b;
            cin >> b;
            a.push_back(b);
        }
        if (n == 1)
        {
            if (a[0] == 1)
            {
                cout << p << endl;
            }
            else
            {
                cout << p + pow(p, a[0]) << endl;
            }
        }
        if (n == 2)
        {
            if (a[0] == 1 && a[1] != 2)
            {
                cout << pow(p, 2) + pow(p, 3) + pow(p, 4) + pow(p, 1 + a[1]) << endl;
            }
            if (a[1] == 2 && a[0] != 1)
            {
                cout << pow(p, 2) + pow(p, 3) + pow(p, 4) + pow(p, 2 + a[0]) << endl;
            }
            if (a[1] != 2 && a[0] != 1)
            {
                cout << pow(p, 2) + pow(p, 3) + pow(p, 4) + pow(p, a[0] + a[1]) + pow(p, a[0] + 2) + pow(p, a[1] + 1) << endl;
            }
            if (a[0] == 1 && a[1] == 2)
            {
                cout << pow(p, 2) + pow(p, 3) + pow(p, 4) << endl;
            }
        }
        if (n == 3)
        {
            int r = pow(p, 3) + pow(p, 5) * 2 + pow(p, 6) + pow(p, 7) * 2 + pow(p, 4) + pow(p, 9);
            vector<int> b = query(a, {1, 2, 3});
            if (b.size() == 1)
            {
                if (b[0] == 0)
                {
                    r += pow(p, 5 + a[0]);
                    r += pow(p, 4 + a[0]);
                    r += pow(p, 6 + a[0]);
                }
                if (b[0] == 1)
                {
                    r += pow(p, 4 + a[1]);
                }
                if (b[0] == 2)
                {
                    r += pow(p, 3 + a[2]);
                    r += pow(p, 2 + a[2]);
                    r += pow(p, 4 + a[2]);
                }
            }
            if (b.size() == 2)
            {
                r = cloud(a, r, b[0], p);
                r = cloud(a, r, b[1], p);
                r += pow(p, a[0] + a[1] + a[2]);
            }
            if (b.size() == 3)
            {
                r = cloud2({a[0], a[1], 3}, r, 0, 1, p);
                r = cloud2({1, a[1], a[2]}, r, 1, 2, p);
                r = cloud2({a[0], 2, a[2]}, r, 0, 2, p);
                r += pow(p, a[0] + a[1] + a[2]);
            }
            cout << r << endl;
        }
    }

    fclose(stdin);
    fclose(stdout);

    return EXIT_SUCCESS;
}
