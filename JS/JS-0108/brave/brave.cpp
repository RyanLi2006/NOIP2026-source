#include<bits/stdc++.h>
using namespace std;
namespace IO{
    void Redirect(string s){
        string Istr=s+".in",Ostr=s+".out";
        freopen(Istr.c_str(),"r",stdin),freopen(Ostr.c_str(),"w",stdout);
    }
};
const int N=500005;
#define int long long
#define Max(x,y) max((x),(y))
int sv[N];
int x[N],val[N],n,q;
namespace RST{
    int st[20][N+5],stn;
    void build(){
        for(int i=1;i<=stn;i++)st[0][i]=val[i]-sv[i-1];
        for(int t=1;t<20;t++)for(int i=0;i+(1<<t)-1<=stn;i++)st[t][i]=max(st[t-1][i],st[t-1][i+(1<<(t-1))]);
    }
    inline int qry(int l,int r){
        if(l<=0||r>=n+1)return 0x3f3f3f3f3f3f3f3fll;
        int ln=r-l+1,lg=__lg(ln);
        return Max(st[lg][l],st[lg][r-(1<<lg)+1]);
    }
    void clr(){
        for(int i=0;i<20;i++)memset(st[i],0xc0,sizeof(int)*(stn+2));
    }
}
namespace LST{
    int st[20][N+5],stn;
    void build(){
        for(int i=0;i<=stn;i++)st[0][i]=val[i]+sv[i];
        for(int t=1;t<20;t++)for(int i=0;i+(1<<t)-1<=stn;i++)st[t][i]=max(st[t-1][i],st[t-1][i+(1<<(t-1))]);
    }
    inline int qry(int l,int r){
        if(l<=0||r>=n+1)return 0x3f3f3f3f3f3f3f3fll;
        int ln=r-l+1,lg=__lg(ln);
        return Max(st[lg][l],st[lg][r-(1<<lg)+1]);
    }
    void clr(){
        for(int i=0;i<20;i++)memset(st[i],0xc0,sizeof(int)*(stn+2));
    }
}
int LRS(int L,int R){
    return sv[R-1]-sv[L];
}
const int ISDEBUG=0;
void debug(string s){
    if(ISDEBUG)cerr<<s;
}
void solve(){
    cin>>n>>q,LST::stn=RST::stn=n,x[0]=-2e17,x[n+1]=2e17;
    for(int i=1;i<=n;i++)cin>>val[i],sv[i]=sv[i-1]+val[i];
    sv[n+1]=sv[n];
    for(int i=1;i<=n;i++)cin>>x[i];
    LST::build(),RST::build();
    while(q--){
        int b,y,len;
        cin>>b>>y>>len;
        int R=lower_bound(x,x+n+2,y)-x,L=R-1,dir=1;
        if(R==n+1){
            cout<<b+LRS(L,R)<<' ';
  //          debug("rinf0\n");
            continue;
        }
        if(y+len<x[R]){
            cout<<b<<' ';
 //           debug("R not reach0\n");
            continue;
        }
        int pos=R;
        len-=x[R]-y;
        if(b>=val[R])R++;
        else dir=0;
        deque<pair<int,int>> dq;
        while(1){
 //           cerr<<L<<'^'<<R<<'^'<<len<<' '<<dir<<' '<<pos<<'\n';
            int sct=0;
            for(int i=0;i<dq.size();i++)if(dq[i]==make_pair(L,R))sct++;
            if(sct>=3){
//                cerr<<L<<'|'<<R<<endl;
                cout<<b+LRS(L,R)<<' ';
//                debug("loop\n");
                break;
            }
            dq.push_front({L,R});
            while(dq.size()>3)dq.pop_back();
            if(dir){
                if(R==n+1){
                    cout<<b+LRS(L,R)<<' ';
//                    debug("rinf1\n");
                    break;
                }
                int endp,_l=R,_r=n+1;
                while(_l^_r){
                    int md=(_l+_r)/2;
                    if(RST::qry(R,md)>b-sv[L])_r=md;
                    else _l=md+1;
                }
                endp=_l;
//                cerr<<L<<' '<<R<<' '<<b<<' '<<endp<<"R\n";
                if(x[pos]+len<x[endp]){
                    int to=upper_bound(x,x+n+2,x[pos]+len)-x-1;
                    R=max(R,to+1);
//                    cerr<<"to: "<<to<<' '<<pos<<endl;
                    cout<<b+LRS(L,R)<<' ';
//                   debug("R not reach\n");
                    break;
                }
                if(endp==n+1){
                    cout<<b+LRS(L,n+1)<<' ';
//                    debug("rinf2\n");
                    break;
                }
                len-=x[endp]-x[pos],R=pos=endp,dir=0;
            }else{
                if(L==0){
                    cout<<b+LRS(L,R)<<' ';
//                     debug("linf1\n");
                    break;
                }
                int endp,_l=0,_r=L;
                 while(_l^_r){
                    int md=(_l+_r+1)/2;
                    if(LST::qry(md,L)>sv[R-1]+b)_l=md;
                    else _r=md-1;
                }
                endp=_l;
//                cerr<<L<<' '<<R<<' '<<b<<' '<<endp<<"L\n";
                if(x[pos]-len>x[endp]){
                    int to=lower_bound(x,x+n+2,x[pos]-len)-x;
                    L=min(L,to-1);
                    cout<<b+LRS(L,R)<<' ';
 //                   cerr<<to<<' '<<b<<' '<<L<<' '<<R<<' '<<pos<<' '<<len<<"==\n";
//                    debug("L not reach\n");
                    break;
                }
                if(endp==0){
                    cout<<b+LRS(0,R)<<' ';
//                     debug("linf2\n");
                    break;
                }
                len-=x[pos]-x[endp],L=pos=endp,dir=1;
            }
        }
 //       cerr<<"---------=\n";
    }
    cout<<'\n';
    LST::clr(),RST::clr();
}
main(){
    ios::sync_with_stdio(0),cin.tie(0);
    IO::Redirect("brave");
//    freopen("brave.err","r",stderr);
    int T;
    cin>>T>>T;
    while(T--)solve();
    return 0;
}

/*
this is huge and write carefully like replace.
the "real" turns are at most log.
wish it can pass
then I'll be able to get 200+
09:39 small mistake
pass it before 10!
thk for brave2 which are loads of small samples.
*/
/*

6 1
8 30 2 8 1 1
-6 -4 -2 0 2 4
2 -1 1000
*/
/*
time ./brave<brave1.in>brave1.out
time ./brave<brave2.in>brave2.out
time ./brave<brave3.in>brave3.out
time ./brave<brave4.in>brave4.out
time ./brave<brave5.in>brave5.out
time ./brave<brave6.in>brave6.out
time ./brave<brave7.in>brave7.out
time ./brave<brave8.in>brave8.out
time ./brave<brave9.in>brave9.out
time ./brave<brave10.in>brave10.out


diff brave1.out brave1.ans
diff brave2.out brave2.ans
diff brave3.out brave3.ans
diff brave4.out brave4.ans
diff brave5.out brave5.ans
diff brave6.out brave6.ans
diff brave1.out brave1.ans -E -Z -b -w -B
diff brave2.out brave2.ans -E -Z -b -w -B
diff brave3.out brave3.ans -E -Z -b -w -B
diff brave4.out brave4.ans -E -Z -b -w -B
diff brave5.out brave5.ans -E -Z -b -w -B
diff brave6.out brave6.ans -E -Z -b -w -B
diff brave7.out brave7.ans -E -Z -b -w -B
diff brave8.out brave8.ans -E -Z -b -w -B
diff brave9.out brave9.ans -E -Z -b -w -B
diff brave10.out brave10.ans -E -Z -b -w -B

*/