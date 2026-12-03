#include <bits/stdc++.h>
using namespace std;
#define ll long long
#define il inline
il int rd(){
    int s = 0, w = 1;
    char ch = getchar();
    for (; ch < '0' || ch > '9'; ch = getchar()) if (ch == '-') w = -1;
    for (; ch >= '0' && ch <= '9'; ch = getchar()) s = ((s << 1) + (s << 3) + ch - 48);
    return s * w;
}
const int N = 200005;

signed main(){
    freopen ("bomb.in", "r", stdin);
    freopen ("bomb.out", "w", stdout);

    return 0;
}
/*

g++ bomb.cpp -o t -std=gnu++14 -O2 -static -Wall

pian ni de,wo bu hui yin bao zha dan
suo yi zhe ti mei you xie
wo ye jiu zhe ge shui ping le,kao duo shao dou mei you yong
zhi shi ke xi ting ke kuai yi ge yue hai da cheng zhe yang
jiu dang shi fang song ba
zhi hou  wen hua ke zen me yang dou shi zhi hou de shi le
wei shen me wo T3 hui le 40 dan shi zhi xie le 8 ne
yin wei dou zai chi qiao ke li a
qiao ke li hao chi
bai xie qiao ke li
tai hao le ming tian hai ke yi bai yi tian
xi wang wo hai mei you tui yi
wo xiang qu sheng xuan
wo bu yao shang mi huo xing wei,xie xie
*/