#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+10;
const ll MX=1e18;
const int Mod=998244353;
ll n,q,a[N],x[N];
ll cP,T;
ll b,pos,tlim;
ll fx=1;
ll lmx,rmx;
bool flag[N];
void pre(){
    return;
}
void solve(){
    cin>>b>>pos>>tlim;
    //cout<<b<<pos<<tlim<<'\n';
    ll st=0;
    fx=1;
    st=lower_bound(x+1,x+1+n,pos)-x;
    if(st>n||x[st]<pos){
        //cout<<1<<' '<<st<<' ';
        cout<<b<<' ';
        return;
    }
    lmx=st,rmx=st;
    //cout<<st<<endl;
    tlim-=abs(x[st]-pos);
    //cout<<tlim<<endl;
    pos=x[st];
    //cout<<b<<endl;
    //cout<<2<<' '<<st<<' ';
    bool flag1=0;
    while(tlim>=0){
        if(b>=a[st]&&flag[st]){
            b+=a[st];
            flag[st]=0;
            flag1=0;
        }
        else if(flag[st]){
            fx=-fx;
            if(flag1){
                cout<<b<<' ';
                return;
            }
            flag1=1;
        }
        //cout<<st<<' '<<b<<' '<<flag[st]<<' '<<fx<<endl;
        st+=fx;
        lmx=min(lmx,st);
        rmx=max(rmx,st);
        if(st<=0||st>n) break;
        tlim-=abs(x[st]-pos);
        pos=x[st];
    }
    cout<<b<<' ';
    return;
}
int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>cP>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            flag[i]=1;
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        pre();

        for(int i=1;i<=q;i++){
            fx=1;
            solve();
            for(int i=lmx;i<=rmx;i++) flag[i]=1;
        }
        cout<<'\n';
    }
    return 0;
}
