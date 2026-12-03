/*
A:|a-b|=1 -> ab互质，a+x、b+x也互质，x=0，ans=a*b
C:delta为质数（delta|a+x或a+x|delta）且delta|b+x时ans最小（错误）
delta为合数：

gcd(a+x,b+x,delta)=min(a+x,b+x,delta)时ans最小

gcd(a+x,b+x,delta)=min(a+x,delta)时ans最小

*/
#include<iostream>
#include<cstdio>
#include<algorithm>
using namespace std;
typedef long long ll;
const int N=1e5+5;
ll gcd(ll a,ll b){
    if(b==0) return a;
    return gcd(b,a%b);
}
bool check(ll a,ll b,ll delta){
    return min(a,delta)==gcd(a,gcd(delta,b));
}
ll f[N],fid;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    #ifdef Test
    freopen("chord.err","w",stderr);
    #endif
    int C,T;
    scanf("%d%d",&C,&T);
    while(T--){
        ll a,b,ans;
        scanf("%lld%lld",&a,&b);
        if(a>b) swap(a,b);
        ll delta=b-a;
        if(delta==0){
            ans=a;
        }
        else if(delta<=a){
            a=(a+delta-1)/delta*delta;
            b=a+delta;
            ans=a*b/gcd(a,b);
        }
        else if(a<delta){
            ll t=delta/a;
            fid=0;
            for(ll i=1;i*i<=delta;i++){
                if(delta/i*i==delta){
                    f[++fid]=i;
                    f[++fid]=delta/i;
                }
            }
            sort(f+1,f+fid+1);
            int p=lower_bound(f+1,f+fid+1,t)-f;
            #ifdef Test
            cerr<<"t="<<t<<" fp="<<f[p]<<" fp-1="<<f[p-1]<<"\n";
            #endif
            if(f[p]!=t) t=f[p-1];
            a=delta/t;
            b=a+delta;
            ans=a*b/gcd(a,b);
        }
        printf("%lld\n",ans);
        #ifdef Test
        cerr<<"delta="<<delta<<'\n';
        ans=a*b/gcd(a,b);
        cerr<<ans<<'\n';
        for(int x=1;x<=1e6;x++){
            ll res=(a+x)*(b+x)/gcd(a+x,b+x);
            if(res<ans){
                cerr<<"x="<<x<<" res="<<res<<'\n';
                ans=res;
            }
        }
        cerr<<ans<<'\n';
        #endif
    }

    return 0;
}
/*
0 1
10000 2
*/
/*
0 3
8 10
1198999 398999
800000 1600000
*/