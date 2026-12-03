#include <bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+50;
int C,T;
int n,q;
ll a[N],x[N];
struct node{
    int pre;
    int nxt;
};
node ls[N];
void del(int id){
    ls[ls[id].pre].nxt=ls[id].nxt;
    ls[ls[id].nxt].pre=ls[id].pre;
    ls[id].pre=-1;
    ls[id].nxt=-1;
}
void initls(){
    for(int i=1;i<=n;i++){
        ls[i].pre=i-1;
        ls[i].nxt=i+1;
    }
    ls[1].pre=-1;
    ls[n].nxt=-1;
}
ll b,y,r;
int pos,nx;
int dir;
int cnt;
void solve1(){
    while(q--){
        cin>>b>>y>>r;
        initls();
        pos=-1;
        dir=1;
        for(int i=1;i<=n;i++){
            if(x[i]>y){
                pos=i;
                break;
            }
        }
        if(pos==-1){
            cout<<b<<' ';
            continue;
        }
        if(x[pos]-y>r){
            cout<<b<<' ';
            continue;
        }
        cnt=0;
        r-=(x[pos]-y);
        y=x[pos];
        while(1){
            if(b>=a[pos]){
                b+=a[pos];
                if(dir==-1){
                    nx=ls[pos].pre;
                }else nx=ls[pos].nxt;
                del(pos);
                pos=nx;
                if(pos==-1){
                    cout<<b<<' ';
                    break;
                }
                cnt=0;
                if(abs(x[pos]-y)>r){
                    cout<<b<<' ';
                    break;
                }
                r-=abs(x[pos]-y);
                y=x[pos];
            }else{
                if(dir==-1){
                    nx=ls[pos].nxt;
                }else nx=ls[pos].pre;
                dir=-dir;
                pos=nx;
                if(pos==-1){
                    cout<<b<<' ';
                    break;
                }
                if(abs(x[pos]-y)>r){
                    cout<<b<<' ';
                    break;
                }
                r-=abs(x[pos]-y);
                y=x[pos];
                cnt++;
                if(cnt>=2){
                    cout<<b<<' ';
                    break;
                }
            }
        }
    }
    cout<<'\n';
}
ll s[N];
ll v[N];
ll mx[N];
int L,R,mid,res,res2;
void solve3(){
    s[0]=0ll;
    mx[0]=0ll;
    for(int i=1;i<=n;i++){
        s[i]=s[i-1]+a[i];
        v[i]=a[i]-(s[i-1]);
        mx[i]=max(mx[i-1],v[i]);
    }
    while(q--){
        cin>>b>>y>>r;
        if(x[1]-y>r){
            cout<<b<<' ';
            continue;
        }
        L=1;R=n;
        res=0;
        while(L<=R){
            mid=(L+R)>>1;
            if(b>=mx[mid]){
                res=mid;
                L=mid+1;
            }else R=mid-1;
        }
        L=1;R=res;
        res2=0;
        while(L<=R){
            mid=(L+R)>>1;
            if(x[mid]-y<=r){
                res2=mid;
                L=mid+1;
            }else R=mid-1;
        }
        cout<<b+s[res2]<<' ';
    }
    cout<<'\n';
}

int main(){
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>x[i];
        }
        if(C<=9){
            solve1();
            continue;
        }
        if(C>=10&&C<=12){
            solve1();
            continue;
        }
        if(C>=15&&C<=17){
            solve3();
            continue;
        }
        if(C>=18&&C<=19){
            solve1();
            continue;
        }
    }
    return 0;
}