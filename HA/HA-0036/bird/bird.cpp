#include<iostream>
#include<algorithm>
#include<ctime>
#include<string>
#include<map>
#include<queue>
#define file(x) freopen(x".in","r",stdin),freopen(x".out","w",stdout)
#define rep(i,s,t) for(int i=(s),_lim=(t);i<=_lim;i++)
#define dep(i,s,t) for(int i=(s),_lim=(t);i>=_lim;i--)
#define int long long
const int P=1e9+7;
using namespace std;
namespace Time{
    time_t st;
}
int rd(){
    int x=0,f=1;
    char c=getchar();
    for(;!isdigit(c);c=getchar())f=c==45?-1:f;
    for(;isdigit(c);c=getchar())x=x*10+c-48;
    return x*f;
}
void print(int x){
    static int obuf[40],top0;
    if(x<0)putchar(45),x=-x;
    do obuf[top0++]=x%10,x/=10;while(x);
    while(top0)putchar(obuf[--top0]+48);
}
int sub,tt;
#define vect basic_string<int>
#define vb basic_string<bool>
namespace sp1{
    const int N=20;
    int n,p;
    int qpow(int x,int ap){
        int ret=1;
        while(ap){
            if(ap&1)ret=ret*x%P;
            x=x*x%P,ap>>=1;
        }
        return ret;
    }
    int a[N];
    void solve(){
        map<vect,bool>mp;
        n=rd(),p=rd();
        vect s;
        s.clear();
        rep(i,1,n){
            a[i]=rd();
            s+=a[i];
        }
        queue<vect>q;
        q.push(s);
        mp[s]=1;
        while(!q.empty()){
            vect dt=q.front();
            q.pop();
//            rep(i,0,n-1)cerr<<dt[i]<<' ';
//            cerr<<'\n';
            rep(l,1,n){
                rep(r,l,n){
                    rep(x,l,r){
                        vect nx=dt;
                        rep(i,l,r)nx[i-1]=x;
                        if(!mp.count(nx)){
                            q.push(nx);
                            mp[nx]=1;
                        }
                    }
                }
            }
        }
        int aya=0;
        for(auto it=mp.begin();it!=mp.end();++it){
            vect cur=it->first;
            int sum=0;
            rep(i,0,n-1){
                sum+=cur[i];
            }
            aya+=qpow(p,sum);
            aya%=P;
        }
        print(aya),putchar('\n');
    }
}
signed main(){
    #ifndef NATSU
    file("bird");
    #endif
    sub=rd(),tt=rd(),Time::st=clock();
    while(tt--){
        sp1::solve();
    }
    #ifdef SAYHERE
    cerr<<"\nTime:"<<(clock()-Time::st)*1000.0/CLOCKS_PER_SEC<<"ms";
    #endif
    return 0;
}
