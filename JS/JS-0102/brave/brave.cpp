#include<bits/stdc++.h>
using namespace std;

#define int long long

int C,T;

bool cA(){
    return C<=2||(C>=4&&C<=6);
}
bool cB(){
    return C==3||(C>=10&&C<=12);
}
bool cC(){
    return C>=15&&C<=17;
}
bool cD(){
    return C>=18&&C<=19;
}

int n,q;
struct Mob{
    int a,x;
    bool operator <(const Mob&rhs)const{
        return x<rhs.x;
    }
}a[500010];
int hC[500010],aC[500010];

int getid(int x){
    int id=upper_bound(a+1,a+n+1,(Mob){0,x})-a;
    return id;
}

void preprc(){
    for(int i=1;i<=n;++i){
        hC[i]=max(hC[i-1],a[i].a-aC[i-1]);
        aC[i]=aC[i-1]+a[i].a;
    }
}

int workB(int b,int y,int r){
    int id=getid(y),d=1;
    int tl=id-1,tr=id;
    while(r){
        if(a[tl].a>b&&a[tr].a>b){
            return b;
        }
        if(d==1){
            if(tr>n){
                return b;
            }
            if(a[tr].x-y<=r){
                r-=a[tr].x-y;
                y=a[tr].x;
                if(a[tr].a>b){
                    d=-d;
                }
                else{
                    b+=a[tr].a;
                    tr++;
                }
            }
            else{
                return b;
            }
        }
        else{
            if(tl<1){
                return b;
            }
            if(y-a[tl].x<=r){
                r-=y-a[tl].x;
                y=a[tl].x;
                if(a[tl].a>b){
                    d=-d;
                }
                else{
                    b+=a[tl].a;
                    tl--;
                }
            }
            else{
                return b;
            }
        }
    }
    return b;
}
int workC(int b,int y,int r){
    int id=upper_bound(hC+1,hC+n+1,b)-hC;
    if(a[id-1].x-y<=r){
        return b+aC[id-1];
    }
    id=getid(y+r);
    return b+aC[id-1];
}
int workD(int b,int y,int r){
    return b;
}

void clear(){
    for(int i=1;i<=n;++i){
        aC[i]=0;
        hC[i]=0;
    }
}
void solve(){
    for(int i=1;i<=n;++i){
        cin>>a[i].a;
    }
    for(int i=1;i<=n;++i){
        cin>>a[i].x;
    }
    preprc();
    for(int b,y,r;q--;){
        cin>>b>>y>>r;
        if(cA()||cB()||(C>=7&&C<=9)){
            cout<<workB(b,y,r)<<" ";
        }
        else if(cC()){
            cout<<workC(b,y,r)<<" ";
        }
        else{
            cout<<workD(b,y,r)<<" ";
        }
    }
    cout<<"\n";
}

signed main(){
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        clear();
        solve();
    }
}