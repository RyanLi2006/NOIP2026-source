#include <bits/stdc++.h>
using namespace std;
using ll=long long;
using ull=unsigned long long;
using pii=pair<int,int>;
template<typename tp> inline void cmin(tp &a,tp b){(b<a)&&(a=b);}
template<typename tp> inline void cmax(tp &a,tp b){(b>a)&&(a=b);}
template<typename tp> inline void read(tp &x){
    x=0;tp f=1;char ch=getchar();
    while(!isdigit(ch)){if(ch=='-')f=-1;ch=getchar();}
    while(isdigit(ch)){x=x*10+(ch^48);ch=getchar();}
    x*=f;
}
template<typename tp> inline void write(tp x,char ed=' '){
    static char stk[40];
    int top=0;
    if(x<0) x=-x,putchar('-');
    do{stk[++top]=x%10+48;x/=10;}while(x);
    while(top) putchar(stk[top--]);
    putchar(ed);
}
const int N=5e5+10;
template<typename tp>
using mstack=stack<tp,vector<tp>>;
int n,q;
int a[N],xs[N];
ll sum[N];
struct q_r_y{
    int b,y,id;
    ll r;
    q_r_y(){}
    q_r_y(int _b,int _y,int _i,ll _r):b(_b),y(_y),id(_i),r(_r){}
    bool operator<(const q_r_y &o)const{
        return y<o.y;
    }
};
int s2tp[N];
ll ans[N];
// 离线，两端单调栈
void mian(){
    read(n);
    read(q);
    for(int i=1;i<=n;i++) read(a[i]);
    for(int i=1;i<=n;i++) read(xs[i]);
    for(int i=1;i<=n;i++){
        sum[i]=sum[i-1]+a[i];
    }
    vector<q_r_y> qs;
    qs.reserve(q);
    vector<int> s1,s2;
    vector<pii> log;
    log.reserve(n*2);
    s1.reserve(n);
    s2.reserve(n);
    for(int i=1;i<=q;i++){
        int b,y;
        ll r;
        read(b);
        read(y);
        read(r);
        qs.emplace_back(b,y,i,r);
    } 
    for(int i=n;i>=1;i--){
        while(!s2.empty()&&a[s2.back()]<a[i]){
            log.emplace_back(0,s2.back());
            s2.pop_back();
        }
        log.emplace_back(1,i);
        s2.push_back(i);
        s2tp[i]=log.size();
    }
    sort(qs.begin(),qs.end());
    auto find=[](const vector<int> &s,ll x,int lst) -> int {// 找到最小的大于 x 的
        int l=0,r=lst,res=-1;
        while(l<=r){
            int mid=(l+r)>>1;
            if(a[s[mid]]>x){
                res=mid;
                l=mid+1;
            }else{
                r=mid-1;
            }
        }
        return res;
    };
    auto it=qs.begin();
    while(it!=qs.end()&&it->y<xs[1]){
        int at=it->y;
        ll b=it->b;
        ll R=it->r;
        int r=1;
        for(;;){
            int t=find(s2,b,s2.size()-1);
            if(t==-1){
                int w=upper_bound(xs+1,xs+n+1,at+R)-xs;
                if(w==n+1){
                    ans[it->id]=sum[n]+it->b;
                }else{
                    ans[it->id]=sum[w-1]+it->b;
                }
                break;
            }
            t=s2[t];
            if(xs[t]-at>R){
                int w=upper_bound(xs+1,xs+n+1,at+R)-xs;
                if(w==n+1){
                    ans[it->id]=sum[n]+it->b;
                }else{
                    ans[it->id]=sum[w-1]+it->b;
                }
                break;
            }
            b+=sum[t-1]-sum[r-1];
            // assert(sum[t-1]-sum[r-1]>=0);
            R-=xs[t]-at;
            // assert(xs[t]-at>=0);
            at=xs[t];
            r=t;
            if(b<a[r]){
                ans[it->id]=b;
                break;
            }
        }
        it++;
    }
    auto rollback=[&](pii w){
        if(w.first==0){
            s2.push_back(w.second);
        }else{
            s2.pop_back();
        }
    };
    for(int i=1;i<n;i++){
        while(!s1.empty()&&a[s1.back()]<a[i]){
            s1.pop_back();
        }
        s1.push_back(i);
        while(static_cast<int>(log.size())>s2tp[i+1]){
            rollback(log.back());
            log.pop_back();
        }
        while(it!=qs.end()&&it->y<xs[i+1]){
            int at=it->y;
            int l=i,r=i+1;
            int ls1=s1.size()-1,ls2=s2.size()-1;
            ll b=it->b;
            ll R=it->r;
            bool flg=0;
            for(;;){
                if(flg==0){
                    int t=find(s2,b,ls2);
                    if(t==-1){
                        int w=upper_bound(xs+1,xs+n+1,at+R)-xs;
                        if(w==n+1){
                            b+=sum[n]-sum[r-1];
                        }else{
                            b+=max<ll>(0ll,sum[w-1]-sum[r-1]);
                        }
                        ans[it->id]=b;
                        break;
                    }
                    t=s2[t];
                    if(xs[t]-at>R){
                        int w=upper_bound(xs+1,xs+n+1,at+R)-xs;
                        if(w==n+1){
                            b+=sum[n]-sum[r-1];
                        }else{
                            b+=max<ll>(0ll,sum[w-1]-sum[r-1]);
                        }
                        ans[it->id]=b;
                        break;
                    }
                    b+=sum[t-1]-sum[r-1];
                    // assert(sum[t-1]-sum[r-1]>=0);
                    R-=xs[t]-at;
                    // assert(xs[t]-at>=0);
                    at=xs[t];
                    r=t;
                    if(b<a[r]) flg^=1;
                }else{
                    int t=find(s1,b,ls1);
                    if(t==-1){
                        int w=lower_bound(xs+1,xs+n+1,at-R)-xs;
                        w--;
                        b+=max<ll>(sum[l]-sum[w],0);
                        ans[it->id]=b;
                        break;
                    }
                    t=s1[t];
                    if(at-xs[t]>R){
                        int w=lower_bound(xs+1,xs+n+1,at-R)-xs;
                        w--;
                        b+=max<ll>(sum[l]-sum[w],0);
                        ans[it->id]=b;
                        break;
                    }
                    b+=sum[l]-sum[t];
                    // assert(sum[l]-sum[t]>=0);
                    R-=at-xs[t];
                    // assert(at-xs[t]>=0);
                    at=xs[t];
                    l=t;
                    if(b<a[l]) flg^=1;
                }
                if(b<a[l]&&b<a[r]){
                    ans[it->id]=b;
                    break;
                }
            }
            it++;
        }
    }
    while(it!=qs.end()){
        ans[it->id]=it->b;
        it++;
    }
    for(int i=1;i<=q;i++){
        write(ans[i]," \n"[i==q]);
    }
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int _c;
    int _T;
    read(_c);
    read(_T);
    for(int i=1;i<=_T;i++){
        mian();
    }
    return 0;
}