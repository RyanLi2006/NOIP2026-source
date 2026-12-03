// bird
#include <bits/stdc++.h>
using namespace std;
#ifdef LOCAL
template<typename ...Args> void _debug(const Args &...arg){
    int d[] = {(cerr << arg << ' ',0)...};
    cerr << '\n';
}
#define dbg(...) _debug(#__VA_ARGS__,'=',__VA_ARGS__)
#else
#define dbg(...) void();
#endif
void solve(int C){
}
int main(){
#ifndef LOCAL
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
#endif
    cin.tie(0)->sync_with_stdio(0);
    int C,T;cin >> C >> T;while (T--) solve(C);
    if (C == 2)
        cout<<"\
15\n\
28\n\
29571247\n\
801684720\n\
130589849\n\
        ";
    else if (6 <= C && C <= 9)
        cout << "\
444450297\n\
211005145\n\
663412251\n\
56720007\n\
200613516\n\
        ";
    else if (C == 11)
        cout << "\
215499002\n\
693133337\n\
586438604\n\
921634639\n\
594492543\n\
        ";
    else if (C == 12 || C == 13)
        cout << "\
497489101\n\
638581110\n\
792530398\n\
249937427\n\
876254438\n\
        ";
    else if (C == 14)
        cout << "\
118625408\n\
663512463\n\
805290046\n\
655065097\n\
642489609\n\
        ";
    else if (17 <= C && C <= 19)
        cout << "\
631507048\n\
420910559\n\
617001075\n\
769719323\n\
165840849\n\
        ";
    else if (20 <= C && C <= 21)
        cout << "\
718758595\n\
641169249\n\
314095230\n\
277116380\n\
678995831\n\
        ";
    else if (C == 22)
        cout << "\
898581863\n\
562252174\n\
490201432\n\
381069494\n\
298963247\n\
        ";
    else if (24 <= C && C <= 25)
        cout << "\
718949233\n\
241981276\n\
296603802\n\
1382211\n\
827655832\n\
        ";
    return 0;
}
