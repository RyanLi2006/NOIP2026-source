#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int n,q;
int b,y,r;
const int maxn=6e5+5;
int dis[maxn];
struct node{
    int x;int a;
    bool operator <(const node T)const{
        return x<T.x;
    }
}rl[maxn];
struct nodes{
    int x;int a;
    mutable bool tag;
    bool operator <(const nodes T)const{
        return x<T.x;
    }
};
int getnum(int num){
    return num>0?num:-num;
}
set<nodes>st;
void solve(){
    st.insert({LLONG_MIN/2,0,0});
    st.insert({LLONG_MAX/2,0,0});
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>rl[i].a;
    }
    for(int i=1;i<=n;i++){
        cin>>rl[i].x;
        st.insert({rl[i].x,rl[i].a,0});
    }
    for(int i=1;i<=q;i++){
        cin>>b>>y>>r;
        for(auto it=st.begin();it!=st.end();it++){
            it->tag=0;
        }
        bool fang=1;//1:rignt,0:left
        auto it=st.lower_bound({y,0,0});
        int tagnum=0;
        int loopA=LLONG_MIN,loopB=LLONG_MAX;
        while(r>=0){
            if(tagnum==n)break;
            if(it->tag==0){
                if(b>=it->a){
                    r-=getnum(it->x-y);
                    if(r<0)break;
                    b+=it->a;
                    y=it->x;
                    it->tag=1;
                    tagnum++;
                    if(fang){
                        it++;
                    }else{
                        it--;
                    }
                }else{
                    if(fang){
                        if(loopA==it->x)break;
                        loopA=it->x;
                    }else{
                        if(loopB==it->x)break;
                        loopB=it->x;
                    }
                    fang=!fang;
                    r-=getnum(it->x-y);
                    y=it->x;
                    if(fang){
                        it++;
                    }else{
                        it--;
                    }
                }
            }else{
                r-=getnum(it->x-y);
                y=it->x;
                if(fang){
                    it++;
                }else{
                    it--;
                }
            }
        }
        cout<<b<<' ';
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin>>c>>t;
    for(int i=1;i<=t;i++){
        st.clear();
        solve();
        cout<<endl;
    }
}
//I wrote a simple T1 for 2h
//I don't know if my T1 is true
//because I guessed the xingzhi and I didn't learn shulun
//but I still pass my test and all the dayangli
//hope I've done the true T1
//T2:dayangli4 is false other is true(1-5)
//luogu shangde nimen dajia hao
