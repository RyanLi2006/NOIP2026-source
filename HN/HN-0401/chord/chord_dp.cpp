#include <bits/stdc++.h>
using namespace std;
int main()
{
    random_device rd;
    mt19937 rng(rd());
    // for(int rnd = 1;rnd <= 10;rnd++)
    // {
        freopen("chord.in","w",stdout);
        cout << "0 100\n";
        for(int t = 1;t <= 100;t++)
        {
            int maxb;
            if(rng()%4 == 0)maxb = 5e4;
            else if(rng()%4 == 1)maxb = 1e6;
            else if(rng()%4 == 2)maxb = 3e7;
            else maxb = 1e9;
            int c = rng()%10000+1;
            int b = rng()%(maxb-c)+c+1;
            int a = b-c;
            cout << a << " " << b << "\n";
        }
        fclose(stdout);
        int ret1 = system("./chord");
        int ret2 = system("./chord_bf");
        if(ret1 != 0)
        {
            cout << "The chord was RE.\n";
            return 0;
        }
        if(ret2 != 0)
        {
            cout << "The bf was RE.\n";
            return 0;
        }
        // int ret3 = system("diff '/home/noilinux/HN-0401/chord/chord.out' '/home/noilinux/HN-0401/chord/chord.ans' -q -Z");
        // int ret3 = system("cat \'/home/noilinux/HN-0401/chord/chord.out\'");
        // if(ret3 == 0)
        // {
            // cout << "ok.\n";
        // }
        // else
        // {
            // cout << "WA on test #" << rnd << "\n";
            // return 0;
        // }
    // }
    return 0;
}