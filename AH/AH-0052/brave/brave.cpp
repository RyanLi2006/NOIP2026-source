#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#define MAXN 500010
#define ll long long
using namespace std;

int c,T;
int n,q;
ll a[MAXN],x[MAXN];
ll ft[2*MAXN];

ll fab(ll nt){
    ll l=1,r=(ll)n;
    while(l<r){
        int mid=(l+r)/2;
        if(x[mid]>=nt) r=mid;
        else l=mid+1;
    }
    return l;
}

bool check(ll cnf){
    if(cnf<=10) return false;
    if((ft[cnf]==ft[cnf-2]&&ft[cnf-2]==ft[cnf-4])&&(ft[cnf-1]==ft[cnf-3])) return true;
    return false;

}

void solve_nor(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=q;i++){
        ll b,y,r;
        cin>>b>>y>>r;
        ll nop=y,dir=1,nex,ht=0;
        ll nl,nr;
        if(y>x[n]){
            cout<<b<<" ";
            continue;
        }
        nex=fab(nop);
        nr=nex,nl=nex-1;
        ll cnf=0;
        while(true){
            //cout<<nex<<" "<<nop<<" "<<dir<<" "<<has[nex]<<" "<<ht<<endl;
            if(dir==-1&&nex<1) break;
            if(dir==1&&nex>n) break;
            ll ust=abs(x[nex]-nop);
            ht+=ust;
            nop=x[nex];
            if(ht>r) break;
            ft[++cnf]=nex;
            if(check(cnf)) break;
            if(b>=a[nex]){
                b+=a[nex];
                nex+=dir;
                if(dir==1) nr++;
                else nl--;
            } else {
                if(dir==1){
                    dir=-1,nex=nl;
                } else {
                    dir=1,nex=nr;
                }
            }
        }
        cout<<b<<" ";
    }
    cout<<"\n";
}


struct node{
    ll fua,tx,ta,idx;
};
node ef[MAXN];
ll qp[MAXN];
bool cmp(node n1,node n2){
    if(n1.fua!=n2.fua) n1.fua<n2.fua;
    return n1.tx<n2.tx;
}
int wym(ll tt){
    int l=1,r=n;
    while(l<r){
        ll mid=(l+r)/2;
        if(ef[mid].fua>tt) r=mid;
        else l=mid+1;
    }
    return l;
}
void solveC(){
    cin>>n>>q;
    ll qq=0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        ef[i].fua=a[i]-qq;
        qq=qq+a[i];
        ef[i].ta=a[i];
        ef[i].idx=i;
        qp[i]=qp[i-1]+a[i];
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
        ef[i].tx=x[i];
    }
    sort(ef+1,ef+1+n,cmp);
    for(int i=1;i<=q;i++){
        ll b,y,r;
        cin>>b>>y>>r;
        r=r-abs(x[1]-b);
        int sc=wym(b);
        bool flagg=true;
        ll minn=0x3f3f3f3f;
        for(int j=sc;j<=n;j++){
            if(abs(ef[j].tx-x[1])<=r){
                minn=min(minn,ef[j].idx);
            }
        }
        if(minn!=0x3f3f3f3f){
            cout<<b+qp[minn-1]<<" ";
        } else {
            minn=fab(x[1]+r);
            if(r+x[1]==x[minn]) cout<<b+qp[minn]<<" ";
            else cout<<b+qp[minn-1]<<" ";
        }
    }
    cout<<"\n";
}

int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);

    cin>>c>>T;
    while(T--){
        if(c>=15&&c<=17) solveC();
        else solve_nor();
    }
    return 0;
}
