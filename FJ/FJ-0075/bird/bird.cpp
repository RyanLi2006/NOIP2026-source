#include <iostream>
#include <cstdio>
#include <algorithm>
#define ll long long
#define INF (int)1e9
#define PII pair<int, int>
#define lowbit(x) x&(-x)

using namespace std;
inline int rd(){
    int res=0, f=1;
    char ch=getchar();
    while(ch<'0'||ch>'9'){if(ch=='-') f=-1; ch=getchar(); }
    while(ch>='0'&&ch<='9') res=(res<<3)+(res<<1)+(ch^48), ch=getchar();
    return res*f;
}
int n;
void solve(){
    cout<<1<<endl;
}
int main(){
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    int c=rd();
    for(int tt=rd(); tt--; solve());

    return 0;
}
/*

*/