#include<bits/stdc++.h>
using namespace std;
random_device rnd;
mt19937 rd(rnd());
const int T=100,V=1e5;
int get(int x) { return rd()%x+1; }
int main() {
    cout<<0<<' '; int t=get(T); cout<<t<<'\n';
    while(t--) cout<<get(V)<<' '<<get(V)<<'\n';
}