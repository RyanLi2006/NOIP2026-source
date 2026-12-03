#include<cstdio>
#include<iostream>
#include<climits>
using namespace std;
void solve() {
    int A,B;
    scanf("%d%d",&A,&B);
    if(A==B) {
        printf("%d\n",max(A,B));
        return ;
    }
    if(A>B) swap(A,B);
    int d=B-A;
    long long ans=LONG_LONG_MAX;
    for(int i=1;(long long)i*i<=d;i++) {
        if(d%i!=0) continue;
        int x=i;
        int t=(A+x-1)/x;
        ans=min(ans,(long long)t*(d+(long long)t*x));
        // printf("%d  %lld\n",x,ans);
        x=d/i;
        t=(A+x-1)/x;
        ans=min(ans,(long long)t*(d+(long long)t*x));
        // printf("%d  %lld\n",x,ans);
    }
    printf("%lld\n",ans);
}
int main() {
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int q,Id;
    scanf("%d%d",&Id,&q);
    while(q--) solve();
}
/*
0 1
5 11
*/