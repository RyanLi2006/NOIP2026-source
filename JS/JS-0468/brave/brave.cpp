#include <bits/stdc++.h>
using namespace std;
constexpr int N=5e5+10;
int c,T,n,q,y,nx;
long long b,r;
bool d=1,f;
struct Monster{
    long long ak;
    int pos;
    bool alive=1;
}m[N];
int fd(int b){
    int le=1,ri=n,mid;
    while(le<ri+1){
        mid=(le+ri)>>1;
        if(m[mid].pos>y){
            ri=mid-1;
        }else{
            le=mid+1;
        }
    }
    mid=(le+ri)>>1;
    return mid;
}
bool cmp(const Monster &x,const Monster &y){
    return x.pos<y.pos;
}
void mv(){
    if(d) nx++;
    else nx--;
}
bool trapped(){
    if(d){
        return (m[nx-1].ak>b&&m[nx].ak>b);
    }else{
        return (m[nx].ak>b&&m[nx+1].ak>b&&0);
    }
}
int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>m[i].ak;
        for(int i=1;i<=n;i++) cin>>m[i].pos;
        sort(m+1,m+1+n,cmp);
        while(q--){
            cin>>b>>y>>r;
            nx=fd(b)+1;
            for(int i=1;i<=n;i++) m[i].alive=1;
            d=1,f=0;
            int cnt=0;
            while(1){
                cnt++;
                if((d&&nx>n)||(!d&&nx<1)||trapped()) break;
                while(!m[nx].alive){
                    mv();
                    if(nx>n||nx<1) f=1;break;
                }
                if(f) break;
                long long tmp=(long long)(abs(m[nx].pos-y));
                if(r>=tmp){
                    y=m[nx].pos;
                    r-=tmp;
                    if(b>=m[nx].ak){
                        b+=m[nx].ak;
                        m[nx].alive=0;
                    }else{
                        d=(!d);
                    }
                    mv();
                }else{break;}
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}

