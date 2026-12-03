/* construct : NOV 28'26 */
#include	<bits/stdc++.h>
using namespace std;

signed main (void)
{
    system ("g++ std.cpp -o std");
    system ("g++ tst.cpp -o tst");
    system ("g++ tstC.cpp -o tstC");
    for (int i = 1; ; i++)
    {
        cout << "Test Case #" << i << " : ";
        system ("python3 generator.py > test.in");
        system ("python3 generatorC.py > testC.in");
        system ("./std < test.in > std.out");
        system ("./std < testC.in > stdC.out");
        system ("./tst < test.in > tst.out");
        system ("./tstC < testC.in > tstC.out");
        if (system ("cmp std.out tst.out"))
        {
            puts ("WA on subtask/1-9/10-12");
            system ("code --diff std.out tst.out");
            return 1;
        }
        if (system ("cmp stdC.out tstC.out"))
        {
            puts ("WA on subtask/15-17");
            system ("code --diff stdC.out tstC.out");
            return 2;
        }
        puts ("AC");
    }
	return 0;
}
