#include<bits/stdc++.h>
#define int long long
using namespace std;
constexpr int maxn=6e5+7,inf=1e18+7;
int c,t;
int n,q;
pair<int,int>P[maxn];
int b,y,r;
namespace subA{
    int tick;
    int vis[maxn];
    void ask(){
        cin>>b>>y>>r;
        int xi=true;
        int pos=n;
        while(pos>1&&P[pos-1].first>y)pos--;
        if(P[pos].first<y){
            cout<<b<<' ';
            return;
        }
        while(r--){//cout<<":"<<y<<' '<<b<<endl;
            if(pos>n&&xi==true){
                cout<<b<<' ';
                return;
            }
            if(pos==1&&xi==false){
                cout<<b<<' ';
                return;
            }
            if(xi){
                y++;//cout<<"?"<<y<<' '<<pos<<'\n';
                if(y==P[pos].first&&vis[pos]!=tick){
                    if(b>=P[pos].second){
                        b+=P[pos].second;
                        vis[pos]=tick;
                        pos++;
                    }else{
                        xi=false;
                    }
                }else{
                    if(y==P[pos].first)pos++;
                }
            }else{
                y--;//cout<<y<<' '<<pos-1<<' '<<P[pos-1].first<<'\n';
                if(y==P[pos-1].first&&vis[pos-1]!=tick){
                    if(b>=P[pos-1].second){
                        b+=P[pos-1].second;
                        vis[pos-1]=tick;
                        pos--;
                    }else{
                        xi=true;
                    }
                }else{
                    if(y==P[pos-1].first)pos--;
                }
            }
        }
        cout<<b<<' ';
        return;
    }
    void solve(){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>P[i].second;
            }
            for(int i=1;i<=n;i++){
                cin>>P[i].first;
            }
            sort(P+1,P+n+1);
            while(q--){
                ++tick;
                ask();
            }
            cout<<'\n';
        }
    }
}
namespace subC{
    struct Te{
        int l,r;
        int max;
    }Tree[maxn<<2];
    void build(int pos,int l,int r){if(l>r)return;
        Tree[pos].l=l;Tree[pos].r=r;
        if(l==r){Tree[pos].max=P[l].second;return;}
        int mid=(l+r)>>1;
        build(pos<<1,l,mid);
        build(pos<<1|1,mid+1,r);
        Tree[pos].max=max(Tree[pos<<1].max,Tree[pos<<1|1].max);
    }
    int ask(int pos,int val){
        if(Tree[pos].max<=val)return -1;
        else{
            if(Tree[pos].l==Tree[pos].r)return Tree[pos].l;
            if(Tree[pos<<1].max>val)return ask(pos<<1,val);
            else return ask(pos<<1|1,val);
        }
    }
    int B[maxn];
    void ask1(){
        cin>>b>>y>>r;
        int k1=ask(1,b);
        if(k1==-1)k1=n;
        else k1--;
        P[n+1].first=inf;
        P[n+1].second=inf;
        int k2=upper_bound(P+1,P+n+1+1,make_pair(y+r,inf))-P-1;
        cout<<B[min(k1,k2)]+b<<' ';
    }
    void solve(){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>P[i].second;
            }
            for(int i=1;i<=n;i++){
                cin>>P[i].first;
            }
            sort(P+1,P+n+1);
            for(int i=1;i<=n;i++)B[i]=B[i-1]+P[i].second;
            for(int i=1;i<=n;i++)P[i].second-=B[i-1];
            // cout<<P[1].second<<endl;
            build(1,1,n);
            while(q--){
                ask1();
            }
            cout<<'\n';
        }
    }
}
namespace subB{
    int B[maxn];
    void ask(){
        cin>>b>>y>>r;
        bool last_fall=false;
        int xi=true;
        int k2=upper_bound(P+1,P+n+1,make_pair(y,inf))-P;
        int Fl=k2-1,Fr=k2;//cout<<Fl<<','<<Fr<<'\n';
        while(true){
            if(xi){
                if(Fr>n){cout<<b<<' ';return;}//cout<<"?\n";
                r-=(P[Fr].first-y);//cout<<Fr<<','<<r<<endl;
                if(r<0){cout<<b<<' ';return;}
                if(b<P[Fr].second){
                    if(last_fall){
                        cout<<b<<' ';return;
                    }else{
                        y=P[Fr].first;
                        last_fall=true;
                        xi=false;
                    }
                }else{
                    y=P[Fr].first;
                    b+=P[Fr].second;
                    Fr++;
                    last_fall=false;
                }
            }else{
                if(Fl<1){cout<<b<<' ';return;}
                r-=(y-P[Fl].first);//cout<<Fl<<','<<r<<endl;
                if(r<0){cout<<b<<' ';return;}
                if(b<P[Fl].second){
                    if(last_fall){
                        cout<<b<<' ';return;
                    }else{
                        y=P[Fl].first;
                        last_fall=true;
                        xi=true;
                    }
                }else{
                    y=P[Fl].first;
                    b+=P[Fl].second;
                    Fl--;
                    last_fall=false;
                }
            }
            if(b>=30){
                if(xi){
                    if(y+r<P[Fr].first){
                        cout<<b<<' ';
                        return;
                    }
                    P[n+1].first=inf;
                    int kk2=upper_bound(P+1,P+n+1+1,make_pair(y+r,inf))-P-1;
                    b+=B[kk2]-B[Fr-1];
                    cout<<b<<' ';
                    return;
                }else{
                    if(y-r>P[Fl].first){
                        cout<<b<<' ';
                        return;
                    }
                    int kk2=lower_bound(P+1,P+n+1,make_pair(y-r,-inf))-P;
                    b+=B[Fl]-B[kk2-1];
                    cout<<b<<' ';
                    return;
                }
            }
        }
    }
    void solve(){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>P[i].second;
            }
            for(int i=1;i<=n;i++){
                cin>>P[i].first;
            }
            sort(P+1,P+n+1);
            for(int i=1;i<=n;i++)B[i]=B[i-1]+P[i].second;
            while(q--){
                ask();
            }
            cout<<'\n';
        }
    }
}
namespace sub1{
    void ask(){
        cin>>b>>y>>r;
        bool last_fall=false;
        int xi=true;
        int k2=upper_bound(P+1,P+n+1,make_pair(y,inf))-P;
        int Fl=k2-1,Fr=k2;//cout<<Fl<<','<<Fr<<'\n';
        while(true){
            if(xi){
                if(Fr>n){cout<<b<<' ';return;}//cout<<"?\n";
                r-=(P[Fr].first-y);//cout<<Fr<<','<<r<<endl;
                if(r<0){cout<<b<<' ';return;}
                if(b<P[Fr].second){
                    if(last_fall){
                        cout<<b<<' ';return;
                    }else{
                        y=P[Fr].first;
                        last_fall=true;
                        xi=false;
                    }
                }else{
                    y=P[Fr].first;
                    b+=P[Fr].second;
                    Fr++;
                    last_fall=false;
                }
            }else{
                if(Fl<1){cout<<b<<' ';return;}
                r-=(y-P[Fl].first);//cout<<Fl<<','<<r<<endl;
                if(r<0){cout<<b<<' ';return;}
                if(b<P[Fl].second){
                    if(last_fall){
                        cout<<b<<' ';return;
                    }else{
                        y=P[Fl].first;
                        last_fall=true;
                        xi=true;
                    }
                }else{
                    y=P[Fl].first;
                    b+=P[Fl].second;
                    Fl--;
                    last_fall=false;
                }
            }
        }
    }
    void solve(){
        while(t--){
            cin>>n>>q;
            for(int i=1;i<=n;i++){
                cin>>P[i].second;
            }
            for(int i=1;i<=n;i++){
                cin>>P[i].first;
            }
            sort(P+1,P+n+1);
            while(q--){
                ask();
            }
            cout<<'\n';
        }
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    cin>>c>>t;
    if(c==1||c==2||c==4||c==5||c==6){
        subA::solve();
        return 0;
    }
    if(c==15||c==16||c==17){
        subC::solve();
        return 0;
    }
    if(c==3||c==10||c==11||c==12){
        subB::solve();
        return 0;
    }
    if(c==7||c==8||c==9||c==13||c==14){
        sub1::solve();
        return 0;
    }
    sub1::solve();
}