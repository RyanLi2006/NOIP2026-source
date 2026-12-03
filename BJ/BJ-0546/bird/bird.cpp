#include <bits/stdc++.h>
using namespace std;
#define fir first
#define sec second
template <class TT>
using vc=vector<TT>;
const long long MOD=1e9+7;
long long imod(long long a){ return a-(a >= MOD)*MOD; }

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    freopen("bird.in", "r", stdin);
    freopen("bird.out", "w", stdout);
    long long test_case, T;
    cin >> test_case >> T;
    while(T--){
        long long n, p;
        cin >> n >> p;
        vc<long long> a(n+1);
        for(long long i=1;i <= n;i++){
            cin >> a[i];
        }
        vc<long long> tp(n*n+1);
        tp[0]=1;
        for(long long i=1;i <= n*n;i++){
            tp[i]=tp[i-1]*p%MOD;
        }
        if(n <= 114514){
            vc<long long> tn(n+1);
            tn[0]=1;
            for(long long i=1;i <= n;i++){
                tn[i]=tn[i-1]*(n+1);
            }
            long long lim=pow(n+1, n), ans=0;
            for(long long num=0;num < lim;num++){
                vc<long long> b(n+1);
                long long s=0;
                for(long long i=1;i <= n;i++){
                    b[i]=num/tn[i-1]%(n+1);
                    s+=b[i];
                }
                bool fl=1;
                for(long long i=1;i <= n;i++){
                    if(b[i] == 0 && a[i] != 0) fl=0;
                }
                if(!fl) continue;
                vc<long long> kl(n+1);
                for(long long _=1;_ <= n;_++){
                    for(long long i=1;i <= n;i++){
                        if(b[i] == 0 || (a[i] == b[i] && !kl[i])) continue;
                        if(b[i] <= i){
                            for(long long j=b[i];j <= i;j++){
                                kl[j]=1;
                            }
                        }
                        else{
                            for(long long j=i;j <= b[i];j++){
                                kl[j]=1;
                            }
                        }
                    }
                }
                for(long long i=1;i <= n;i++){
                    if(b[i] == 0 && kl[i]) fl=0;
                }
                if(!fl) continue;
                for(long long i=1;i <= n;i++){
                    if(b[i] == 0 || (a[i] == b[i] && !kl[i])) continue;
                    for(long long j=i+1;j <= n;j++){
                        if(b[j] == 0 || (a[j] == b[j] && !kl[j])) continue;
                        // cerr << i << " " << j << "cc\n";
                        if(b[i] >= j && b[j] <= i) fl=0;
                    }
                }
                if(!fl) continue;
                // for(long long i=1;i <= n;i++){
                //     cerr << b[i] << " ";
                // }
                // cerr << "\n";
                ans=imod(ans+tp[s]);
            }
            cout << ans << "\n";
        }
    }
}