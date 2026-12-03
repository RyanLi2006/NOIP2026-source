#include <iostream>
#include <cmath>
#include <cstdio>
using namespace std;
struct node
{
   unsigned long long num = 1,value;
}a,b;
//75 pts
int main()
{
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,T;
    cin >> c >> T;
    while(T--)
    {
        cin >> a.value >> b.value;
        unsigned long long tmp,x = 0;
        if(a.value > b.value)
        {
            tmp = a.value;
            a.value = b.value;
            b.value = tmp;
        }
        else if(a.value == b.value)
        {
            cout << a.value << endl;
            continue;
        }
        if(a.value == 1)
        {
            cout << b.value << endl;
            continue;
        }
        //cout << a.value << "ed" << endl;
        b.num = 1;
        a.num = b.value / a.value;
        unsigned long long delta = b.value - a.num * a.value,ans = -1;
        while(x == 0 || delta % tmp != 0)
        {
            tmp = a.num - b.num;
            //cout << tmp << endl;
            if(tmp == 0)
            {
                while(a.value % 10 == 0 && b.value % 10 == 0)
                {
                    a.value /= 10;
                }
                cout << a.value * b.value << endl;
                break;
            }
            x = delta / tmp;
            if(x == 0 || delta % tmp != 0)
            {
                a.num--;
                delta += a.value;
                continue;
            }
            ans = b.value + x;
            cout << ans << endl;
        }
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
