#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=1e6+10;
struct mst{ll a,x;}g[N];
bool operator <(mst A,mst B){
    return A.x<B.x;
}
ll c,T,n,q,b,y,r,ans[N];
void solve(ll b,ll y,ll r,ll ord){
    set<mst>S;
    set<mst>::iterator it;
    for(int i=1;i<=n;i++) S.insert(g[i]);
    int f=1;
    while(r){
        if(f==1&&y>(*S.rbegin()).x) break;
        if(f==-1&&y<(*S.begin()).x) break;
        //cout<<r<<' '<<y<<'\n';
        if(f==1){
            it=S.lower_bound((mst){0,y});
            if(it==S.end()) break;
            if((*it).a<=b&&(*it).x-y<=r){
                b+=(*it).a;
                r-=(*it).x-y;
                y=(*it).x;
                S.erase(it);
            }
            else if((*it).x-y>r) break;
            else{
                r-=(*it).x-y;
                y=(*it).x;
                if(S.size()==1) break;
                f=-1;
                set<mst>::iterator ot;
                ot=prev(it);
                if((*it).a>b&&(*ot).a>b) break;
            }
        }
        if(f==-1){
            it=S.lower_bound((mst){0,y});
            if((*it).x==(*S.begin()).x) break;
            it--;
            if((*it).a<=b&&y-(*it).x<=r){
                b+=(*it).a;
                r-=y-(*it).x;
                y=(*it).x;
                S.erase(it);
            }
            else if(y-(*it).x>r) break;
            else{
                r-=y-(*it).x;
                y=(*it).x;
                f=1;
                if(S.size()==1) break;
                set<mst>::iterator ot;
                ot=next(it);
                if((*it).a>b&&(*ot).a>b) break;
            }
        }
        if(S.size()==0) break;
    }
    ans[ord]=b;
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>g[i].a;
        for(int i=1;i<=n;i++) cin>>g[i].x;
        for(int i=1;i<=q;i++){
            cin>>b>>y>>r;
            solve(b,y,r,i);
        }
        for(int i=1;i<=q;i++) cout<<ans[i]<<' ';
        cout<<'\n';
    }
    return 0;
}
