#include<bits/stdc++.h>
using namespace std;
mt19937 rnd(random_device{}());
const int V=500;
int main(){freopen("data.in","w",stdout);
    int T=20;for(cout<<0<<' '<<T<<'\n';T--;){
        int n=rnd()%V+1,m=rnd()%V+1;cout<<n<<' '<<m<<'\n';
    }
    return 0;
}