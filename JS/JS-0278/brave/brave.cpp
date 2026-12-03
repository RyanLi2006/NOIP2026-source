#include<bits/stdc++.h>
using namespace std;
typedef long long  ll;
const int N=6e5+5,Midx=1e9+5;
ll C,T,n,q;
struct Node{
    ll idx,val;
}mp[N];
bool cmp1(Node x,Node y){
    if(x.idx!=y.idx) return x.idx<y.idx;
    else return x.val<y.val;
}
struct Node2{
    ll lim,idx,val;
}ad[N];
bool cmp2(Node2 x,Node2 y){
    return x.idx<y.idx;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    cin>>C>>T;
    if(15<=C && C<=17){
        while(T--){
            cin>>n>>q;
            for(ll i=1;i<=n;i++){
                cin>>mp[i].val;
            }
            for(ll i=1;i<=n;i++){
                cin>>mp[i].idx;
            }
            sort(mp+1,mp+n+1,cmp1);
            ll cur=0,cp=0,tot=0;
            ad[++tot]={0,-1ll*Midx,0};
            for(ll i=1;i<=n;i++){
                if(cp>=mp[i].val){
                    cp+=mp[i].val;
                    ad[++tot]={cur,mp[i].idx,cp-cur};
                }else{
                    cur+=mp[i].val-cp;
                    cp=2*mp[i].val;
                    ad[++tot]={cur,mp[i].idx,cp-cur};
                }
            }
            //sort(ad+1,ad+tot+1,cmp2);
            for(ll i=1;i<=q;i++){
                ll tb,ty,tr;
                cin>>tb>>ty>>tr;
                ll l=1,r=tot;
                while(l<=r){
                    ll mid=(l+r)/2;
                    if(ty+tr>=ad[mid].idx){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                ll yl=l-1;
                //cout<<"#"<<ad[yl].idx<<' '<<ad[yl].val<<'\n';
                if(ad[yl].lim<=tb){
                    cout<<tb+ad[yl].val<<'\n';
                    continue;
                }
                l=1,r=yl;
                while(l<=r){
                    ll mid=(l+r)/2;
                    if(tb>=ad[mid].lim){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                cout<<tb+ad[l-1].val<<'\n';
            }
        }
        return 0;
    }
    return 0;
}
/*
15 1
7 5
1 3 1 4 3 5 20
1 2 5 9 10 19 35
3 0 100
3 -1 5
2 0 100
2 -1 2
100 -100 1



*/
