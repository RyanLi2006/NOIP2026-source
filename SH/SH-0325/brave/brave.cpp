#include<bits/stdc++.h>
using namespace std;
typedef long long ll;

ifstream fin("brave.in",);
ofstream fout("brave.out");

struct enemy{
    ll atk,pos;
    const bool operator< (const enemy& other)const{
        return pos<other.pos;
    }
};

ll query(const set<enemy>& e){
    ll atk,pos,rem;//b,y,r
    fin>>atk>>pos>>rem;
    set<enemy> ce;
    for(auto i:e)ce.insert(i);
    auto it=ce.insert({atk,pos}).first;
    bool dir=true;//true->positive(right),false->negative(left)
    while(!ce.empty()){
        auto go=it;
        auto rev=it;
        if(dir){++go;--rev;}
        else{--go;++rev;}
        ll golen=abs((go->pos)-pos);
        if(golen>rem)break;
        if((go->atk)<=atk){
            atk+=(go->atk);
            rem-=golen;
            pos=(go->pos);
            it=ce.erase(it);
            if(!dir)--it;
            continue;
        }
        //rev
        ll revlen=golen*2+abs((rev->pos)-pos);
        if(revlen>rem)break;
        if((rev->atk)<=atk){
            atk+=(rev->atk);
            rem-=revlen;
            pos=(rev->pos);
            it=ce.erase(it);
            if(dir)--it;
            dir=!dir;
            continue;
        }else break;
    }
    return atk;
}

void solve(){
    ll n,q;
    fin>>n>>q;
    vector<ll> atk,pos;
    atk.resize(n);
    pos.resize(n);
    for (int i=0;i<n;++i){
        fin>>atk[i];
    }
    for (int i=0;i<n;++i){
        fin>>pos[i];
    }
    set<enemy> e;
    for(int i=0;i<n;i++){
        e.insert({atk[i],pos[i]});
    }
    while(q--){
        fout<<query(e);
        if(q!=0)fout<<' ';
    }
    fout<<'\n';
}

int main(){
    ll c,t;
    fin>>c>>t;
    while(t--)solve();
}
