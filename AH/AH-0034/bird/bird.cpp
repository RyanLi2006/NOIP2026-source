#include <bits/stdc++.h>
#define gc getchar_unlocked
#define pc putchar_unlocked
#define int long long
#define rep(i,b,e) for(int i=(b);i<=(e);i++)
#define repd(i,b,e) for(int i=(b);i>=(e);i--)
#define repi(x,it) for(auto it:x)
#define all(x) x.begin(),x.end()
int in(){
    int r=0;bool f=0;char c=gc();
    while(c<'0'||c>'9')f|=(c=='-'),c=gc();
    while(c>='0'&&c<='9')r=r*10+(c-'0'),c=gc();
    return f?-r:r;
}
void out(int x){
    if(x<0)pc('-'),x=-x;
    if(x<10)pc(x+'0');
    else out(x/10),pc('0'+(x%10));
}
using namespace std;
void getmin(int&x,int y){x=y<x?y:x;}
void getmax(int&x,int y){x=y>x?y:x;}
const int N=5e3+5;
const int M=1e9+7;
int mpow(int x,int a){
    int r=1;
    while(a){
        if(a&1)r=r*x%M;
        x=x*x%M;a>>=1;
    }
    return r;
}
int n,p;int a[N];
namespace baoli{
    const int N=8;
    int s[N];int ans;
    bitset<N>usd;
    bool qpl(int x){
//        cout<<x<<endl;
        if(x>n)return 1;
        rep(i,1,n)if(!usd[i]){
            int l=i,r=i;
            rep(j,1,n)if(s[j]==i)getmin(l,j),getmax(r,j);
//            cout<<l<<r<<i<<endl;
//            cout<<i<<s[1]<<s[2]<<n<<endl;
            bool tg=0;
            if(l!=r)rep(j,l,r)if(s[j]!=i&&usd[s[j]]){
                tg=1;break;
            }
            if(tg)continue;
            usd[i]=1;
            if(qpl(x+1)){
                usd[i]=0;
                return 1;
            }
            usd[i]=0;
        }
        return 0;
    }
    vector<int>piu;
    void dfs(int x){
        if(x>n){
            if(qpl(1)){
                int zxb=0;
                rep(i,1,n)zxb*=10,zxb+=s[i]?s[i]:a[i];
                piu.push_back(zxb);
//                out(zxb),pc('\n');
            }
            return;
        }
        rep(i,0,n)s[x]=i,dfs(x+1);
    }
    void solve(){
        usd[0]=1;piu.clear();ans=0;
//        n=2;s[1]=2,s[2]=1;
//        if(qpl(1))cout<<"G"<<endl;
        dfs(1);sort(all(piu));
        piu.erase(unique(all(piu)),piu.end());
        repi(piu,it){
            int sum=0;
            while(it){
                sum+=it%10;
                it/=10;
            }
            ans+=mpow(p,sum),ans%=M;
        }
        out(ans),pc('\n');
    }
};
//namespace subB{
//    const int N=505;
//    int dp[N][N*N][N];
//    int fac[N];
//    void solve(){
//        fac[0]=1;
//        rep(i,1,n)fac[i]=fac[i-1]*i%M;
//
//        rep(i,1,n){
//            rep(j,0,n*n){
//
//            }
//        }
//        int ans=0;
//        rep(i,0,n*n){
//            ans+=dp[n][i]*mpow(fac[n],M-2)%M*mpow(p,i)%M,ans%=M;
//        }
//        out(ans),pc('\n');
//    }
//};
signed main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c=in(),t=in();
    while(t--){
        n=in(),p=in();rep(i,1,n)a[i]=in();
        if(c<=2)baoli::solve();
    }
    return 0;
}
