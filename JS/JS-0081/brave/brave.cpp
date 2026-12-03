#include<bits/stdc++.h>

using namespace std;

typedef long long ll;
const int Maxlen = 5e5 + 5;

//Fast reading and putting
ll cnt;
int f;
int res;
char ch = 0;
int Read()
{
    f = 1, res = 0;
    while (ch < '0' || ch > '9')
    {
        if (ch == '-') f = -1;
        ch = getchar();
    }
    while (ch >= '0' && ch <= '9')
    {
        res = (res << 3) + (res << 1) + (ch ^ 48);
        ch = getchar();
    }
    return res * f;
}
// I dislike the putchar in fast putting...so I'm not writing this
int n, q;
int c, T;
int a[Maxlen];
int xi[Maxlen];
ll AsumL[Maxlen];
ll AsumR[Maxlen];
ll yL[Maxlen];//y[i] = y - a_sum(1, i - 1)
ll yR[Maxlen];
ll maxyL[Maxlen][25];//minyL[i][k] means the minnum of yL[i], yL[i + 1]...yL[i + 2^k]
ll maxyR[Maxlen][25];
int NoteyL[Maxlen];
int NoteyR[Maxlen];//note the nearest y[j] > yi
ll makeAsum(int l, int r)
{
    return AsumL[r] - AsumL[l - 1];
}
void Initation()
{
    //left->right first
    AsumL[0] = AsumR[n + 1] = 0;
    for (int i = 1;i <= n; ++i)
        AsumL[i] = AsumL[i - 1] + a[i];
    for (int i = n;i >= 1; --i)
        AsumR[i] = AsumR[i + 1] + a[i];
    memset(maxyL, -0x3f, sizeof(maxyL));
    memset(maxyR, -0x3f, sizeof(maxyR));
    for (int i = 1;i <= n; ++i)
        yL[i] = a[i] - AsumL[i - 1],
        maxyL[i][0] = yL[i];
    for (int j = 1;j <= 23; ++j)
        for (int i = 1;i <= n; ++i)
            maxyL[i][j] = max(maxyL[i][j - 1], maxyL[min(i + (1 << (j - 1)), n + 1)][j - 1]);
    for (int i = 1;i <= n; ++i)
    {
        int ki = i;
        for (int j = 23;j >= 0; --j)
        {
            //printf("To %d, maxyL[%d][%d] = %d\n", i, ki, j, maxyL[ki][j]);
            if (maxyL[ki][j] <= yL[i])
                ki += (1 << j), ++j;
            if (ki > n) break;
        }
        if (ki > n) ki = -1;
        NoteyL[i] = ki;
    }
    /*for (int i = 1;i <= n; ++i)
        printf("%d ", yL[i]);
    printf("\n");
    for (int i = 1;i <= n; ++i)
        printf("%d ", NoteyL[i]);*/

    for (int i = n;i >= 1; --i)
        yR[i] = a[i] - AsumR[i + 1],
         maxyR[i][0] = yR[i];
    for (int j = 1;j <= 23; ++j)
        for (int i = n;i >= 1; --i)
            maxyR[i][j] = max(maxyR[i][j - 1], maxyR[max(i - (1 << (j - 1)), 1)][j - 1]);
    for (int i = n;i >= 1; --i)
    {
        int ki = i;
        for (int j = 23;j >= 0; --j)
        {
            //printf("To %d, maxyL[%d][%d] = %d\n", i, ki, j, maxyL[ki][j]);
            if (maxyR[ki][j] <= yR[i])
                ki -= (1 << j), ++j;
            if (ki < 1) break;
        }
        if (ki < 1) ki = -1;
        NoteyR[i] = ki;
    }
}
int wallleft, wallright;
ll StepLeft(int &nxi, ll &nattack, ll &ntimeleft)
{
    ll tnattack = nattack - makeAsum(1, wallright - 1);
    int qi;
    if (wallright == n + 1) return -1;
    for (qi = wallright;qi != -1; qi = NoteyL[qi])
    {
        ++cnt;
        if(tnattack /*- makeAsum(1, wallright)*/ < yL[qi])
            break;
    }
    //printf("braver stop at %d\n", qi);
    bool fflag = 0;
    if (qi == -1) qi = n, fflag = 1;
    if (ntimeleft < xi[qi] - nxi)
    {
        int p = lower_bound(xi + 1, xi + n + 1, nxi + ntimeleft) - xi - 1;
        if (xi[p + 1] - nxi <= ntimeleft) ++p;
        //printf("Time is gone, braver stop in front of monster %d\n", p);
        if (p < wallright)
            return -1;
        nattack = nattack + makeAsum(wallright, p);
        return -1;
    }
    if (fflag)
    {
        //printf("shachuanle, stop! attack = %lld\n", nattack);
        nattack += makeAsum(wallright, n);
        return -1;
    }
    ntimeleft -= xi[qi] - nxi;
    nattack += makeAsum(wallright, qi - 1);
    nxi = xi[qi];
    //printf("now braver's attack is %lld, lefttime = %d\n", nattack, ntimeleft);
    return nattack;
}
ll StepRight(int &nxi, ll &nattack, ll &ntimeleft)
{
    ll tnattack = nattack - makeAsum(wallleft + 1, n);
    int qi;
    if (wallleft == 0) return -1;
    for (qi = wallleft;qi != -1; qi = NoteyR[qi])
    {
        if(tnattack /*- makeAsum(wallleft + 1, n)*/ < yR[qi])
            break;
    }
   // printf("braver stop at %d\n", qi);
    bool fflag = 0;
    if (qi == -1) qi = 1, fflag = 1;
    if (ntimeleft < nxi - xi[qi])
    {
        //printf("nxi = %d, ntimeleft = %lld\n", nxi, ntimeleft);
        int p = lower_bound(xi + 1, xi + n + 1, nxi - ntimeleft) - xi - 1;
        ++p;
        //printf("Time is gone, braver stop in front of monster %d\n", p);
        if (p > wallleft)
            return -1;
        nattack = nattack + makeAsum(p, wallleft);
        return -1;
    }
    if (fflag)
    {
        //printf("shachuanle, stop! attack = %lld\n", nattack);
        nattack += makeAsum(1, wallleft);
        return -1;
    }
    ntimeleft -= nxi - xi[qi];
    nattack += makeAsum(qi + 1, wallleft);
    nxi = xi[qi];
    //printf("now braver's attack is %lld\n", nattack);
    return 0;
}
int main()
{
    freopen("brave.in", "r", stdin);
    freopen("brave.out", "w",stdout);
    c = Read(), T = Read();
    //printf("Read c = %d, T = %d\n", c, T);
    while (T--)
    {
        n = Read(), q = Read();
        //printf("Read n, q\n");
        for (int i = 1;i <= n; ++i)
            a[i] = Read();
        for (int i = 1;i <= n; ++i)
            xi[i] = Read() + 1e9;
        //printf("Read ai, xi\n");
        Initation();
        ll Nattack;
        int Nxi;
        ll Ntime;
        while (q--)
        {
            Nattack = Read();
            Nxi = Read() + 1e9;
            Ntime = Read();
            int tNxi;
            //printf("Read %lld, %d, %d\n", Nattack, Nxi, Ntime);
            if (Nxi > xi[n]) xi[n + 1] = Nxi, tNxi = n + 1;
            else if (Nxi < xi[1]) xi[0] = Nxi, tNxi = 0;
            else
                tNxi = lower_bound(xi, xi + 1 + n, Nxi) - xi - 1;

            //printf("Bravor stand in %d, %lld\n", tNxi, xi[tNxi]);
            if (tNxi == 0)
                wallleft = 0, wallright = 1;
            else if (tNxi == n + 1)
                wallleft = n, wallright = n + 1;
            else
                wallleft = tNxi, wallright = tNxi + 1;
            while (1)
            {
                int flag;
                //printf("Step Left\n");
                flag = StepLeft(Nxi, Nattack, Ntime);
                if (flag == -1)
                {
                    printf("%lld ", Nattack);
                    break;
                }
                //printf("Step right\n");
                flag = StepRight(Nxi, Nattack, Ntime);
                if (flag == -1)
                {
                    printf("%lld ", Nattack);
                    break;
                }
                if (Nattack < a[wallleft] && Nattack < a[wallright])
                {
                    printf("%lld ", Nattack);
                    break;
                }
            }
            //printf("over\n");
            //printf("cnt = %d\n", cnt);
        }
        printf("\n");
    }
    return 0;
}
/*
thinking:

1.initation
init the yi = ai - sum(1 , i - 1), and note the next j belongs to (i, n)
that y[j] > y[i]

2.motivation
To every b_j_now, every turns, check yi ( i belongs to (j, n)or(1, j))
that y[i] > b_j_now - sum(1, j - 1)
use two-pointers to make this in nlogn

finally don't forget about time.
if time is up, Find the final step and take sum

Time is tight
Fast reading and putting is necessary
*/
