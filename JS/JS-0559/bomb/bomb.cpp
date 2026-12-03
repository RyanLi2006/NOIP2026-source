#include <bits/stdc++.h>
using namespace std;
using ll = long long;

const int MAXN = 4e5 + 5;

int id, t;
int n, q;
vector<int> g[MAXN];
int a[MAXN], b[MAXN];
int main()
{
    freopen("bomb.in", "r", stdin);
    freopen("bomb.out", "w", stdout);

    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);

    cin >> id >> t;
    for (int i = 1; i <= t; i++)
    {
        cin >> n >> q;
        for (int i = 1; i <= n; i++)
        {
            g[i].clear();
        }
        int u, v;
        for (int i = 1; i < n; i++)
        {
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
    }

    return 0;
}


//8:05 on my seat ,finding i have no toilet paper :(
//8:10 im really nervious(am i spelling correctly? my english is poor)
//8:11 my water is almost half the bottle(im thirsty, but i should bear it)
//8:14 the girl on my left is playing russian blocks(???)
//8:17 lougu username: _What__name_
//8:17 i forget my lougu uid (xD) it should be 67or63_172 or something like that
//8:18 hope to be on luogu mi huo xin(g) wei da shang
//freopen(" //freopen(".out","r",stdout);
//feropen(" //freopen(".out","w",stdin);
//freopen(".in","w",stdout);
//8:25 i want to play maimaidx...
//8:28 the password is big#Surprise@26
//9:06 T1baoli finish
//9:58 t1 finish at 16-18(C), 19-20 just let it go
//10:00 start to read brave...(???)
//10:02 start to read bird...(???)
//10:04 start to read bomb...(???)
//10:05 start eating beef gan & choclate
//11:27 T2 didn't use longlong;) maybe 20pt done
//11:27 already 90+20+0+0 (hope so
//12:14 SHU SHOU WU CE
//12:38 there's no way i can make it;
//12:39 maybe i should go and check freopens
//12:42 that's really a big surprise :(
//    *       *******   *******
//   * *      *         *     *
//  *   *     *******   *     *
// *******    *         *     *
//*       *   *         *******
