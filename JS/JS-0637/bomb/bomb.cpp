#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    int T,n,q;scanf("%*d%d",&T);++T;while (--T){
        scanf("%d%d",&n,&q);LL ans=0,w,ww;
        for (int i=1;i<=n;++i){scanf("%lld%lld",&w,&ww);ans+=min(w,ww);}
        for (int i=1;i<n;++i){scanf("%*d%*d");}
        for (int i=1;i<=q;++i){scanf("%*d%*d");printf("%lld%c",ans," \n"[i==q]);}
    }
    return 0;
}
/*
8:45 T1's solution was obvious
9:00 T1 passed pretest.
9:30 T2's solution was obvious.
10:00 I could not debug it.
10:30 I could not debug it.
11:00 I could not debug it.
11:15 I could not debug it.
......
11:15 [Some thoughts]
Will I go on participating?
Or, will I AFO?
......
11:20 [Some thoughts]
Thinking these things are useless. (Because now I am participating in a contest!)
Start to write partitial solution.
If I didn't write partitial solution, I would get few points, which would be a pity.
......
11:30 T2 partial solution was written.
12:00 T2 partial solution passed pretest.
12:20 T3 partial solution was written.
12:30 T3 partial solution passed pretest.
12:45 Gave up thinking T3.
12:50 Started to write T4 partial solution.
12:53 Could not write it in time. Started to write T4 randomly.
.....
12:53 [Some thoughts]
I will try not to think about my poor performance.
I will try to be better and better.
Unfortunately, my performance is poor.
Fortunately, I'm too young to AFO.
.....
12:55 Check file size & stop. Tetris.
*/
