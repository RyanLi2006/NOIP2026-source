#include <bits/stdc++.h>

using namespace std;

const int seed = 20081103; /*Censored original birthday number*/
const string global = "1234567890abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ!@#$%^&*()-+=_[];',./ <>~"; // LEN = 87
const int grand_final = 1;

string Encrypt(string S) {
    vector<int> a;
    for (auto x : S) {
        for (int i = 0; i < (int)global.size(); i++) {
            if (x == global[i]) a.push_back(i);
        }
    }
    assert(a.size() == S.size());
    mt19937 rnd(seed);
    vector< pair<int, int> > w;
    for (int i = 0; i < seed; i++) {
        int x = rnd() % a.size(), y = rnd() % a.size();
        while (x == y) x = rnd() % a.size(), y = rnd() % a.size();
        w.push_back({x, y});
    }
    for (int i = 0; i < seed; i++) {
        a[w[i].first] = (a[w[i].first] + a[w[i].second]) % global.size();
    }
    S = "";
    for (auto x : a) {
        S += global[x];
    }
    return S;
}

string Decrypt(string S) {
    vector<int> a;
    for (auto x : S) {
        for (int i = 0; i < (int)global.size(); i++) {
            if (x == global[i]) a.push_back(i);
        }
    }
    assert(a.size() == S.size());
    mt19937 rnd(seed);
    vector< pair<int, int> > w;
    for (int i = 0; i < seed; i++) {
        int x = rnd() % a.size(), y = rnd() % a.size();
        while (x == y) x = rnd() % a.size(), y = rnd() % a.size();
        w.push_back({x, y});
    }
    for (int i = seed - 1; i >= 0; i--) {
        a[w[i].first] = (a[w[i].first] - a[w[i].second] + global.size()) % global.size();
    }
    S = "";
    for (auto x : a) {
        S += global[x];
    }
    return S;
}

signed main() {
    assert(global.size() == 87);
    string text = "<Censored>";
    string decipher = Encrypt(text);
    if (grand_final) decipher = "6kBY!lbC>ACxj37!hLMXbdGB~zuM2G!u%";
    assert(decipher == "6kBY!lbC>ACxj37!hLMXbdGB~zuM2G!u%");
    puts(Decrypt(decipher).c_str());
    puts(decipher.c_str());
    assert(Decrypt(decipher) == text);
    return 0;
}

// 2026 letters qwq awa wwww