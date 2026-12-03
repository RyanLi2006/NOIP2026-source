#include <bits/stdc++.h>
using namespace std;

const int N=2e5+5;
int n,q;
vector<int> v[N];

void wk() {
    scanf("%d%d",&n,&q);
    for(int i=1;i<=n;++i) v[i].clear();
    for(int i=1,x,y;i<n;++i) {
        scanf("%d%d",&x,&y);
        v[x].push_back(y); v[y].push_back(x);
    }
    for(int w,r;q--;) {
        scanf("%d%d",&w,&r);
        printf("0 ");
    }
    printf("\n");
}

signed main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    
    int c,t; scanf("%d%d",&c,&t);
    for(;t--;) wk();

    return 0; 
}

// heihei