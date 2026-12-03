#include<bits/stdc++.h>
#define int long long
#define INT_MAX LLONG_MAX
using namespace std;

namespace solveA{
    int N,Q;
    int A[500005],X[500005],pre[500005],mx = 0;
    int gsl(int x){
        int l = 1,r = N,ans = 0;
        while(l <= r){
            int mid = l+r>>1;
            if(X[mid] < x){
                ans = mid; l = mid+1;
            }else r = mid-1;
        }
        return ans;
    }
    void solve(){
        scanf("%lld %lld",&N,&Q);
        for(int i=1;i<=N;i++){
            scanf("%lld",A+i); pre[i] = pre[i-1]+A[i]; mx = std::max(mx,A[i]);
        }
        for(int i=1;i<=N;i++)scanf("%lld",X+i);
        while(Q--){
            int B,Y,R; scanf("%lld %lld %lld",&B,&Y,&R);
            int sl = gsl(Y);int sr = sl+1;
            int cl = sl; int cr = sr;
            while(1){
                int ll = cl; int rr = cr;
                int tmp = N+1;
                for(int i=cr;i<=N;i++){
                    if(abs(X[i]-Y) > R || B+pre[i-1]-pre[cr-1] < A[i]){
                        tmp = i; break;
                    }
                }
                B += pre[tmp-1]-pre[cr-1];
                if(tmp > N)break;
                R -= 2*abs(X[tmp]-Y); if(R < 0)break;
                cr = tmp;

                tmp = 0;
                for(int i=cl;i>0;i--){
                    if(abs(X[i]-Y) > R || B+pre[cl]-pre[i] < A[i]){
                        tmp = i; break;
                    }
                }
                B += pre[cl]-pre[tmp];
                if(tmp < 1)break;
                R -= 2*abs(X[tmp]-Y); if(R < 0)break;
                cl = tmp;
                if(cl == ll && cr == rr)break;
            }
            printf("%lld ",B);
        }
        puts("");
    }
}



signed main(){
    freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);
    int C,T; scanf("%lld %lld",&C,&T);
    while(T--)solveA::solve();
    return 0;
}
