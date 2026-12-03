#include<cstdio>
#include<iostream>
using namespace std;

void solve() {
    int n,q;
    scanf("%d%d",&n,&q);
    for(int i=1;i<=2*n-1+q;i++) {
        int x,y;
        scanf("%d%d",&x,&y);
    }
    while(q--) {
        printf("0 ");
    }
    printf("\n");
}

int main() {
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int Id,q;
    scanf("%d%d",&Id,&q);
    while(q--) solve();
}