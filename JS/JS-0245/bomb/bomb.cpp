#include <bits/stdc++.h>
using namespace std;
typedef long long ll ;
typedef unsigned long long ull;
typedef double db;
const int N = 5e5+5;
const int mod = 1e9+7;
#define file "bomb"

ll re();

ll n,q;
ll basedmg[N],maxdmg[N];

int head[N];
int to[N],nxt[N];
int cnt = 2;

ll sum = 0;

void addEdge(int u,int v){
    to[cnt] = v;
    nxt[cnt] = head[u];
    head[u] = cnt++;
}

void read(){
    n = re(),q = re();
    sum = 0;
    for(int i = 1;i <= n;i++){
        basedmg[i] = re(),maxdmg[i] = re();
        sum += basedmg[i];
    }
    for(int i = 1;i < n;i++){
        int u = re(),v = re();
    }
}


void judge(){
    read();
    for(int i = 1;i <= q;i++){
        re(),re();
        printf("%lld\n",sum);
    }
}

int main(){
    freopen(file".in","r",stdin);
    freopen(file".out","w",stdout);
    re();
    ll t = re();
    while(t--){
        judge();
    }
    return 0;
}

ll re(){
    ll x = 0,t = 1;
    char ch = getchar();
    while(!isdigit(ch)){
        if(ch == '-')t = -t;
        ch = getchar();
    }
    while(isdigit(ch)){
        x = (x << 1) + (x << 3) + ch - 48;
        ch = getchar();
    }
    return x * t;
}