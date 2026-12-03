#include<bits/stdc++.h>
using namespace std;
using ll=long long;
struct pdboy{
    ll v,p,l,cnt;
};
ll n;
void att(vector<pdboy>& fs,ll b,ll y,ll r,ll pos){//一些不要脸的骗分lmao
    ll d=1;
    while(1){
        if(fs[pos].cnt>2) break;
        if(fs[pos].l!=1){
            if(fs[pos].v>b) d=-d;
            else b+=fs[pos].v,fs[pos].l=1;
            fs[pos].cnt++;
        }
        if(pos+d>=n || pos+d<0) break;
        pos+=d;
        if(abs(fs[pos].p-y)>r) break;
        r-=abs(fs[pos].p-y);
        y=fs[pos].p;
    }
    cout<<b<<' ';
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    ll c,T;
    cin>>c>>T;
    while(T--){
        ll q;
        cin>>n>>q;
        vector<pdboy> fs(n);
        for(auto &x:fs) cin>>x.v;
        vector<ll> poss(n);
        for(int i=0;i<n;i++){
            cin>>fs[i].p;
            poss[i]=fs[i].p;
        }
        while(q--){
            ll b,y,r;
            cin>>b>>y>>r;
            ll y1=lower_bound(poss.begin(),poss.end(),y)-poss.begin();
            ll yy=fs[y1].p;
            if(yy-y>r){
                cout<<b<<' ';
                continue;
            }
            vector<pdboy> fsx=fs;
            att(fsx,b,yy,r-(yy-y),y1);
        }
        cout<<'\n';
    }
    #define v ~~(0^0^0)
    #define o ~~(0^v^0)
    #define b ~~(o^v^o)
    return ~~(o^v^b);//我要上奇葩行为大赏
}
//pdboynbkls
//这次好像和我j组同一个考场同一个座位？！
//luogu:fuji_syusuke
//T2 maybe 36？！
//67676767676767676767
//至今才意识到11号是fzy大神%%%。1213都没人
//严肃发现我带的糖丝毫吃不完（但这不重要
