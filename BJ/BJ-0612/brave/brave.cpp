#include <iostream>
#include <algorithm>
using namespace std;

namespace IO{
    struct INID{
        INID(){
            ios::sync_with_stdio(false);
            cin.tie(nullptr);
        }
    };
    static INID INI_D;
    inline int gc(){ return cin.rdbuf()->sbumpc();}
    inline void pc(char c){ cout.rdbuf()->sputc(c);}
    template<typename T> inline void rd(T &x){
        x=0; int f=1,c=gc();
        while('0'>c||c>'9'){
            if(c==EOF){ cerr<<"IIE!\n"; exit(1); }
            if(c=='-'){ f*=-1; }
            c=gc();
        }
        while('0'<=c&&c<='9'){
            x=x*10+c-'0';
            c=gc();
        }
        x*=f;
    }
    template<typename T> inline void wt(T x){
        if(x<0){ pc('-'); }
        static int stk[40],tp,d;
        tp=d=0;
        do{
            d=x%10;
            stk[++tp]=(d<0 ? -d : d)+'0';
            x/=10;
        }while(x);
        while(tp){ pc(stk[tp--]); }
    }
}using namespace IO;

typedef long long ll;

constexpr int N=5e5+5;
constexpr int M=22;
constexpr ll inf=0x3f3f3f3f3f3f3f3fll;

int TEST_CODE;

ll n,q;
int lg2[N];

struct monster{
    ll pos,val;
}p[N];

ll sum[N];
ll sumSuf[N];//后缀

struct ST{
    ll val[N][M];
    inline void build(){
        for(int i=1;i<=n;++i){
            val[i][0]=p[i].val-sum[i-1];
        }
        for(int j=1;j<M;++j){
            for(int i=1;i+(1<<j)-1<=n;++j){
                val[i][j]=max(val[i][j-1],val[i+(1<<(j-1))][j-1]);
            }
        }
    }
    inline void build2(){
        for(int i=1;i<=n;++i){
            val[i][0]=p[i].val-sumSuf[i+1];
        }
        for(int j=1;j<M;++j){
            for(int i=1;i+(1<<j)-1<=n;++j){
                val[i][j]=max(val[i][j-1],val[i+(1<<(j-1))][j-1]);
            }
        }
    }
    inline ll queryMax(int l,int r){
        if(l>r){
            return -inf;
        }
        int len=lg2[r-l+1];
        return max(val[l][len],val[r-(1<<len)+1][len]);
    }
}st,st2;

struct DTS{

    inline void init(){
        sum[0]=0;
        for(int i=1;i<=n;++i){
            sum[i]=sum[i-1]+p[i].val;
        }
        sumSuf[n]=p[n].val;
        for(int i=n-1;i>=1;--i){
            sumSuf[i]=sumSuf[i+1]+p[i].val;
        }
    }

    
    inline ll sureR(ll pos){//找到当前端点左边第一个monster，闭
        ll L=1,R=n,r=inf;
        while(L<=R){
            ll mid=(L+R)>>1;
            if(p[mid].pos<=pos){
                r=mid;
                L=mid+1;
            }else{
                R=mid-1;
            }
        }
        return r;
    }
    inline ll sureL(ll pos){//找到当前端点右边第一monster，闭
        ll L=1,R=n,l=inf;
        while(L<=R){
            ll mid=(L+R)>>1;
            if(p[mid].pos>=pos){
                l=mid;
                R=mid-1;
            }else{
                L=mid+1;
            }
        }
        return l;
    }
    //返回下标
    inline ll fndL(ll ql,ll qr,ll val){
        ll L=ql,R=qr,ret=inf;
        while(L<=R){
            ll mid=(L+R)>>1;
            if(st2.queryMax(mid,qr)>val){
                ret=mid;
                L=mid+1;
            }else{
                R=mid-1;
            }
        }
        return ret==inf ? inf : ret;
    }

    inline ll fndR(ll ql,ll qr,ll val){
        ll L=ql,R=qr,ret=inf;
        while(L<=R){
            ll mid=(L+R)>>1;
            if(st.queryMax(ql,mid)>val){
                ret=mid;
                R=mid-1;
            }else{
                L=mid+1;
            }
        }
        return ret==inf ? inf : ret;

    }
    inline ll query(ll l,ll r){
        if(l>r){
            return 0;
        }
        if(l>p[n].pos||r<p[1].pos){
            return 0;
        }
        if(r>p[n].pos){
            r=p[n].pos;
        }
        if(l<p[1].pos){
            l=p[1].pos;
        }
        l=sureL(l);
        r=sureR(r);
        if(l>r){
            return 0;
        }
        //cerr<<l<<' '<<r<<"sdfk\n";
        return sum[r]-sum[l-1];;
    }
}dt;

//查询从右边向左边，所有下标小于pos的第一个大于val的下标
//查询从左边到右边，所有下标大于pos的第一个下标大于val的下标
//题目保证不会有重复
//查询两个并集之间的所有点权值和

namespace tqy{
    inline ll global(){
        freopen("brave.in","r",stdin);
        freopen("brave.out","w",stdout);
        ll T=1;
        rd(TEST_CODE);
        rd(T);



        lg2[1]=0;
        for(int i=2;i<=n;++i){
            lg2[i]=lg2[i/2]+1;
        }

        return T;
    }
    inline void init(){
        rd(n),rd(q);
        for(ll i=1;i<=n;++i){
            rd(p[i].val);
        }for(ll i=1;i<=n;++i){
            rd(p[i].pos);
        }
        
        dt.init();
        st.build();
        st2.build2();
        return ;
    }
    inline void solve(){
        for(ll i=1;i<=q;++i){

            ll attack,position,timer;
            rd(attack),rd(position),rd(timer);








            if(position>p[n].pos){//右边没有怪物
                wt(attack),pc(' ');
                continue;
            }

            ll posR=dt.sureR(position+timer);//最远能走到那里
            if(posR==inf||p[posR].pos<position){//走不到第一个怪物
                wt(attack),pc(' ');
                continue;
            }

            ll L=dt.sureR(position);//左边第一个怪物
            ll R=dt.sureL(position);//右边第一个怪物
            
            ll val = attack - (L==inf? 0 : sum[L]);
            ll maxR = dt.fndR(R,posR,val);//第一个拦路的位置

            
            cerr<<maxR<<endl;

            if(maxR==inf){//右边没有拦路虎
                wt(attack+sum[posR]-(L==inf? 0 : sum[L])),pc(' ');
                continue;
            }

            //从position -> p[ret].pos
            ll under=(p[maxR].pos-position)*2;
            if(under > timer){//无法返回初始节点
                wt(attack+dt.query(position,min(position+timer,p[maxR].pos-1))),pc(' ');
                
                continue;

            }else{//可以折返
                attack+=dt.query(position,min(position+timer,p[maxR].pos-1));
                timer-=under;
            }
            
            
            
            




















            if(position<p[1].pos){//左没有怪物
                wt(attack),pc(' ');
                
                continue;
            }

            ll posL=dt.sureL(position-timer);//最远能走到那里

            if(posL==inf||p[posL].pos>position){//走不到第一个怪物
                wt(attack),pc(' ');
                continue;
            }

            val = attack - (R==inf? 0 : sumSuf[R]);

            ll maxL = dt.fndL(posL,L,val);//第一个拦路的位置
            

            if(maxL==inf){//左边没有拦路虎
                wt(attack+sumSuf[posL]-(R==inf? 0 : sumSuf[R])),pc(' ');
                continue;
            }

            attack+=dt.query(max(position-timer,p[maxL].pos+1),position);
            
            
            wt(attack),pc(' ');

            
            
        }
        pc('\n');
        return;
    }
}

int main(){
    ll T=tqy::global();
    while(T--){ tqy::init(); tqy::solve(); }
    return 0;
}
//做法假了。。