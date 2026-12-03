#include<bits/stdc++.h>
using namespace std;
long long f[50];
signed main(){
    // freopen(".in","r",stdin);
    // freopen(".out","w",stdout);
    // ios::sync_with_stdio(0);
    // cin.tie(0);cout.tie(0);
    f[1]=f[2]=1;
    for(int i=3;i<=50;i++)
        cout<<i<<' '<<(f[i]=f[i-1]+f[i-2])<<'\n';
    return 0;
}
/*
ulimit -s unlimited
g++ -g *.cpp -o * -std=c++14 -O2 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
ulimit -v 1048576
g++ -g *.cpp -o * -std=c++14 -O2
diff *.out *.ans -s -w
*/