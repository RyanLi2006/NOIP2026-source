//luogu uid 1340759,ARIS2_0
#include<bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
#define fi first
#define se second
#define mp make_pair
#define debug1(x) cerr<<(#x)<<"="<<(x)<<" ";
#define debug2(x) cerr<<(#x)<<"="<<(x)<<"\n";
signed main(int argc,char **argv){
    if(argc<2)return 0;
    string s=argv[1];
    system(("g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined "+s+".cpp -o "+s).c_str());
    return 0;
}
/*
g++ -std=c++14 -Wall -Wextra -Wshadow -Wconversion -fsanitize=address,undefined
g++ -std=c++14 -O2 -static
*/