#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);cin.tie(nullptr);cout.tie(nullptr);
    freopen("data.in","w",stdout);
    cout << "0 5\n";
    mt19937 rnd(time(nullptr)+42356);
    for(int Case=0;Case<5;++Case){
        cout << "6 " << rnd()%1000000006+1 << '\n';
        for(int i=0;i<6;++i) cout << 0 << ' ';
        cout << '\n';
    }
    return 0;
}