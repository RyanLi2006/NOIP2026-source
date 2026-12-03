#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll inf=2e9;
const int N=5e5+7;
int tstcs,t;
int n,q;
struct node{
    ll a,x;
}p[N];
int xx[N];
ll psum[N];
vector<int>op1[N],op2[N];
vector<int>rt[N],lf[N];
set<int>ss;
inline ll ask(int l,int r){
    if(l>r)return 0ll;
    return psum[r]-psum[l-1];
}
int cnt[N];
vector<int>mdf;
inline void init(){
    ss.clear();
    for(int i=0;i<=n+1;i++)op1[i].clear(),op2[i].clear(),lf[i].clear(),rt[i].clear(),cnt[i]=0;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    cin>>tstcs>>t;
    while(t--){
        cin>>n>>q;
        init();
        ll mxx=-inf;
        for(int i=1;i<=n;i++){
            cin>>p[i].a;
            psum[i]=psum[i-1]+p[i].a;   
        }
        for(int i=1;i<=n;i++){
            cin>>p[i].x;
            mxx=max(mxx,p[i].x),xx[i]=p[i].x;
        }
        for(int i=1;i<=n;i++){
            int l=1,r=i;
            while(l<r){
                int mid=l+r>>1;
                if(ask(mid,i-1)<p[i].a)r=mid;
                else l=mid+1;
            }
            op1[l].emplace_back(i),op1[i+1].emplace_back(-i);
            l=i,r=n;
            while(l<r){
                int mid=(l+r+1)>>1;
                if(ask(i+1,mid)<p[i].a)l=mid;
                else r=mid-1;
            }
            op2[i].emplace_back(i),op2[l+1].emplace_back(-i);
        }
        for(int i=1;i<=n;i++){
            for(int x:op1[i]){
                if(x>0)ss.insert(x);
                else ss.erase(-x);
            }
            for(int x:ss)rt[i].emplace_back(x);
        }
        ss.clear();
        for(int i=1;i<=n;i++){
            for(int x:op2[i]){
                if(x>0)ss.insert(-x);
                else ss.erase(x);
            }
            for(int x:ss)lf[i].emplace_back(-x);
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            for(int pp:mdf)cnt[pp]=0;
            mdf.clear();
            int lstl=0,lstr=0;//position stuck last time when going left/right   range eaten (lstl,lstr)
            if(y>mxx)cout<<b<<' ';
            else{
                int ps=lower_bound(xx+1,xx+1+n,y)-xx;
                if(p[ps].x-y>r){
                    cout<<b<<' ';
                    continue;
                }
                r-=(p[ps].x-y);// walked to ps
                int dir=1;// 1 right -1 left
                if(p[ps].a>b)dir=-1,lstr=ps,lstl=ps-1,++cnt[ps],mdf.emplace_back(ps);//!!!!????
                else b+=p[ps].a,lstr=ps+1,lstl=ps-1;
                int cntt=0;
                while(1){
                    ++cntt;
                    if(r==0)break;
                    int nxt=-1;
                    if(dir==1){
                        for(int x:rt[ps+1]){
                            if(x<lstr)continue;
                            if(b+ask(lstr,x-1)<p[x].a){// first defeat
                                nxt=x;
                                break;
                            }
                        }
                        if(nxt==-1){// all killed
                            ll needtm=p[n].x-p[ps].x;
                            if(needtm<=r){
                                b+=ask(lstr,n);
                            }else{
                                ll mxpos=p[ps].x+r;
                                int nn=lower_bound(xx+1,xx+1+n,mxpos)-xx;
                                if(p[nn].x==mxpos)b+=ask(lstr,nn);
                                else b+=ask(lstr,nn-1);
                            }
                            break;
                        }else{
                            if(cnt[nxt]>=1)break;// defeated twice
                            ll needtm=p[nxt].x-p[ps].x;
                            if(needtm<=r){
                                r-=needtm;
                                b+=ask(lstr,nxt-1);
                                lstr=nxt;
                                ps=nxt,dir=-1;
                                ++cnt[nxt];
                                mdf.emplace_back(nxt);
                            }else{
                                ll mxpos=p[ps].x+r;
                                int nn=lower_bound(xx+1,xx+1+n,mxpos)-xx;
                                if(p[nn].x==mxpos)b+=ask(lstr,nn);
                                else b+=ask(lstr,nn-1);
                                break;
                            }
                        }
                    }else{// going left;
                        for(int x:lf[ps-1]){
                            if(x>lstl)continue;
                            if(b+ask(x+1,lstl)<p[x].a){// first defeat
                                nxt=x;
                                break;
                            }
                        }
                        if(nxt==-1){// all killed
                            ll needtm=p[ps].x-p[1].x;
                            if(needtm<=r){
                                b+=ask(1,lstl);
                            }else{
                                ll mxpos=p[ps].x-r;
                                int nn=lower_bound(xx+1,xx+1+n,mxpos)-xx;
                                b+=ask(nn,lstl);
                            }
                            break;
                        }else{
                            if(cnt[nxt]>=1)break;// defeated twice
                            ll needtm=p[ps].x-p[nxt].x;
                            if(needtm<=r){
                                r-=needtm;
                                b+=ask(nxt+1,lstl);
                                lstl=nxt;
                                ps=nxt,dir=1;
                                ++cnt[nxt];
                                mdf.emplace_back(nxt);
                            }else{
                                ll mxpos=p[ps].x-r;
                                int nn=lower_bound(xx+1,xx+1+n,mxpos)-xx;
                                b+=ask(nn,lstl);
                                break;
                            }
                        }
                    }
                }
                cout<<b<<' ';
            }
        }
        cout<<'\n';
    }
    return 0;
}