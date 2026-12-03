// Technoblade never die!
#include<bits/stdc++.h>
#define int long long
using namespace std;
// bool isz(int x)
// {
//     if (x < 2)
//     {
//         return 0;
//     }
//     for (int i = 2 ; i * i <= x ; i++)
//     {
//         if (x % i == 0)
//         {
//             return 0;
//         }
//     }
//     return 1;
// }
int get(int a , int b)
{
    if (b < a)
    {
        swap(a , b);
    }
    if (b % a == 0)
    {
        return b;
    }
    int ls = 1;
    int mab = min(a , b);
    for (int i = 2 ; i * i <= mab ; i++)
    {
        if (a % i == 0 && b % i == 0)
        {
            ls = i;
        }
    }
    return (a * b / ls);
}
signed main()
{
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("chord.in" , "r" , stdin);
    freopen("chord.out" , "w" , stdout);
    // while (1)
    // {
    //     int x;
    //     cin >> x;
    //     cout << (isz(x) ? "yes" : "NO") << endl;
    // }
    // cout << isz(999999937) << endl; // if you wonder why , go check chord5.in and chord5.ans
    int c , t;
    cin >> c >> t;
    int tt = t;
    while (t--)
    {
        int a , b;
        cin >> a >> b;
        if (b < a)
        {
            swap(a , b);
        }
        if (b % a == 0)
        {
            cout << b << endl;
            continue;
        }
        if (abs(b - a) == 1)
        {
            cout << a * b << endl;
            continue;
        }
        int ans = get(a , b);
        for (int nb = b ; nb <= min(b + 1000000ll , a * b) && sqrt(nb) * (nb - b) * tt <= 100000000 ; nb++) // new b , not niubi
        {
            // cout << "#" << endl;
            int na = a + nb - b;
            ans = min(ans , get(na , nb));
        }
        cout << ans << endl;
    }
    return 0;
}
/*
I hope mojang can make update faster.
Like the new throwing disk and the Sift.
The Sift is very fun , I saw some video talking about it.
I haven't played the mod yet , but I saw others playing it.
btw my english is awful , but don't mind that
I think throwing disk is very useful because it can hit at least two times.
The first time is when you throw it , it hit your enemy , and the second time is when it comes back , it will hit him again
But it's very expensive too , because you need four diamond(or something else like iron or copper) to craft one , which made it the most expensive weapon in the whole minecraft history
I'll probobly give it a 8 / 10
I really hope the Sift can come sooner.
*/