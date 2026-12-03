#include<bits/stdc++.h>
#define int long long
using namespace std;
const int mod=1e8;
signed main(){
    freopen("chord.in","w",stdout);
    srand(time(NULL));
    cout<<0<<" "<<100<<'\n';
    int t=100;
    while(t--){
        cout<<(unsigned int)(rand() * rand()) % mod +1<<" "<<(unsigned int)(rand() * rand()) % mod +1<<'\n';
    }
}