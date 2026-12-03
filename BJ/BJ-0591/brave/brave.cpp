#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using pii=pair<int,int>;
#define FOR(i,a,b) for(int i=(a),EEE##i=(b); i<=EEE##i; i++)
#define REV(i,a,b) for(int i=(a),EEE##i=(b); i>=EEE##i; i--)
#define endl '\n'
template<typename T>
void _outval(string s,int p,const T &t){cerr<<s.substr(p,s.size()-p)<<"="<<t<<endl;}
template<typename T,typename ...Args>
void _outval(string s,int p,const T &t,const Args &...rest){
    while(s[p]!=','){cerr<<s[p++];} cerr<<'='<<t<<",  ";
    _outval(s,p+1,rest...);
}
#define outval(...) _outval(#__VA_ARGS__,0,__VA_ARGS__)
#define outarr(aaa,beqwq,edqwq)\
{cerr<<(#aaa)<<": "; FOR(iiii,beqwq,edqwq) cerr<<'['<<iiii<<"]="<<aaa[iiii]<<", "; cerr<<endl;}
bool Mbe;
const int N=5e5+5;
const ll INF=1e18;
int n,q;
struct Node{
    ll a,x;
    Node(ll a=0,ll x=0): a(a),x(x) {}
    bool operator < (const Node &b) const {
        return x<b.x;
    }
}p[N];
inline ll dis(ll u,ll v){return abs(u-v);}
namespace sol1{
    ll sum[N],val1[N],val2[N];
    void sol(){
        cin>>n>>q;
        FOR(i,1,n) cin>>p[i].a;
        FOR(i,1,n) cin>>p[i].x;
        p[0].x=-INF,p[n+1].x=INF;
        sort(p+1,p+n+1);
        FOR(i,1,n) sum[i]=sum[i-1]+p[i].a;
        while(q--){
            ll b,y,len; cin>>b>>y>>len;
            ll l=y,r=y;
            int lpos=upper_bound(p+1,p+n+1,Node(-1,l))-p-1;
            int rpos=upper_bound(p+1,p+n+1,Node(-1,r))-p;
            bool ty=0;
//            outval(b,y,len);
            bool fl[2]={1,1};
            do{
//                outval(l,r,lpos,rpos,len,ty,b,fl[0],fl[1]);
                if(!ty){
                    fl[ty]=0;
                    while(rpos<=n+1){
                        if(len>=dis(l,p[rpos].x)){
                            if(b>=p[rpos].a){
                                fl[ty]=1;
                                b+=p[rpos].a;
                                r=p[rpos].x;
                                ++rpos;
                            }else{
                                len-=dis(l,p[rpos].x);
                                r=p[rpos].x;
                                ++rpos;
                                break;
                            }
                        }else {
                            r+=len;
                            len=0;
                            break;
                        }
                    }
                    ty^=1;
                }else{
                    fl[ty]=0;
                    while(lpos>=0){
                        if(len>=dis(r,p[lpos].x)){
                            if(b>=p[lpos].a){
                                fl[ty]=1;
                                b+=p[lpos].a;
                                l=p[lpos].x;
                                --lpos;
                            }else{
                                len-=dis(r,p[lpos].x);
                                l=p[lpos].x;
                                --rpos;
                                break;
                            }
                        }else{
                            l-=len;
                            len=0;
                            break;
                        }
                    }
                    ty^=1;
                }
            }while(len>0&&(fl[0]||fl[1]));
            cout<<b<<' ';
        }cout<<endl;
    }
}
bool Med;
int main(){
//    freopen("in.txt","r",stdin);
//    freopen("/home/noip/brave/brave6.in","r",stdin);
//    freopen("/home/noip/brave/out.txt","w",stdout);
    freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0); cin.tie(0); cout.tie(0);

    int C,T; cin>>C>>T;
    if(C<=9){
        while(T--) sol1::sol();
        return 0;
    }
    cerr<<fixed<<setprecision(3)<<"Memory: "<<abs(&Mbe-&Med)/1048576.0<<" MB"<<endl;
    return 0;
}
//Think twice, code once!!!
//luogu uid = 923403
