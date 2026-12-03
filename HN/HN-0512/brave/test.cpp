#include <bits/stdc++.h>
#define ll long long
using namespace std;

mt19937_64 rd(chrono::system_clock::now().time_since_epoch().count());
string nm = "brave";
string sbf = "bf";

ll f(ll l, ll r){
    return rd() % (r - l + 1) + l;
}

void gen(){
    ofstream fout("brave.in");
    int T = f(1, 1);
    fout << 0 << ' '<< T << '\n';
    while(T--) {
        fout << f(1, 1e3) << ' ' << f(1, 1e3) << '\n';
    }
}


int main() {
    // cin.tie(0);cout.tie(0);
    // ios::sync_with_stdio(0);

    
    system(("g++ " + nm + ".cpp -o " + nm + " -std=c++14 -O2 -Wall").c_str());
    system(("g++ " + sbf + ".cpp -o " + sbf + " -std=c++14 -O2 -Wall").c_str());

    auto dp = [&](){
        ll cnt{};
        do{
            gen();
            if(++cnt % 1 == 0){
                cout << cnt << '\n';
            }
            system(("./" + nm).c_str());
            system(("./" + sbf).c_str());
        }while(!(system(("diff " + nm + ".out " + nm + ".ans").c_str())));
    };

    auto yl = [&]() {
        for (int i = 1;i <= 10;i++) {
            auto stt = clock();
            system(("cp " + nm + char(i + '0') + ".in " + nm + ".in").c_str());
            system(("./" + nm).c_str());
            system(("diff " + nm + ".out " + nm + char(i + '0') + ".ans").c_str());
            auto ed = clock();
            printf("%.8lf\n", 1.0 * (ed - stt) / CLOCKS_PER_SEC);
        }
    };
    yl();
    // dp();
    // gen();
    return 0;
}