#include <bits/stdc++.h>
#define ll long long
using namespace std;

mt19937_64 rd(chrono::system_clock::now().time_since_epoch().count());
string nm = "chord";
string sbf = "bf";

ll f(ll l, ll r){
    return rd() % (r - l + 1) + l;
}

void gen(){
    ofstream fout("chord.in");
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
            system(("./" + nm).c_str());
            system(("./" + sbf).c_str());
            if(++cnt % 100 == 0){
                cout << cnt << '\n';
            }
        }while(!(system(("diff " + nm + ".out " + nm + ".ans").c_str())));
    };

    auto yl = [&]() {
        for (int i = 1;i <= 6;i++) {
            auto stt = clock();
            system(("copy " + nm + char(i + '0') + ".in " + nm + ".in").c_str());
            system(("./" + nm).c_str());
            system(("diff " + nm + ".out " + nm + char(i + '0') + ".ans").c_str());
            auto ed = clock();
            cout << set << exprecision(8);
            cout << 1.0 * (stt - ed) / TIMES_PER_SEC << '\n';
        }
    };
    // dp();
    // gen();
    return 0;
}