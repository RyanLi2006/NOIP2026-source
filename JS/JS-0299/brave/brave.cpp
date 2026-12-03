//exp:36pts
#include<bits/stdc++.h>
using namespace std;
#define int long long
#define mk make_pair
#define pb push_back
int c,n,q;
const int N=5e5+5;
const int inf=1e15+5;
struct monster{
    int pos,att;
}a[N],b[N];
bool cmp(monster A,monster B){
    return A.pos<B.pos;
}
void solve(){
        while(q--){
            int myatt,mypos,tot;
            cin>>myatt>>mypos>>tot;
            int tim=0;
            int idpos=n;
            int dir=1;
            if(mypos>a[n].pos){
                cout<<myatt<<' ';
                continue;
            }
            if(mypos>a[1].pos){
                for(int i=1;i<=n;i++){
                    if(a[i].pos>mypos){idpos=i;break;}
                }    
            }
            else idpos=1;
            int lef=idpos-1,rig=idpos;
            tim=abs(a[rig].pos-mypos);
            mypos=a[rig].pos;
            int myid=rig;
            bool targ=1;
            while(tim<=tot){
                mypos=a[myid].pos;
                // cout<<myid<<'\n';
                if(dir==1){
                    if(myatt>=a[myid].att){
                        myatt+=a[myid].att;
                        // cout<<myid<<'\n';
                        rig++;
                        myid++;
                        targ=1;
                    }    
                    else{
                        if(!targ)break;
                        targ=0;
                        dir=-1;
                        myid=lef;
                    }
                }
                else{
                    if(myatt>=a[myid].att){
                        myatt+=a[myid].att;
                        // cout<<myid<<'\n';
                        lef--;
                        myid--;
                        targ=1;
                    }
                    else{
                        if(!targ)break;
                        targ=0;
                        dir=1;
                        myid=rig;
                    }
                }
                if(lef<=0&&dir==-1||rig>n&&dir==1)break;
                tim+=abs(a[myid].pos-mypos);
                // cout<<"now,time is"<<tim<<'\n';
            }
            cout<<myatt<<' ';
        }
    cout<<'\n';
}
const int logN=21;
int st[N][logN];//st[i][j]:max[i,i+2^j-1]
int lg2[N];
int sum[N],maxn[N];
void init(){
    lg2[1]=0;
    for(int i=2;i<N;i++)lg2[i]=lg2[i/2]+1;
}
int ef(int x){
    int l=1,r=n+1;
    if(x<a[1].pos)return 0;
    while(l<r){
        int mid=(l+r)>>1;
        if(a[mid].pos==x)return mid;
        if(a[mid].pos>x)r=mid;
        else l=mid+1;
    }
    return l-1;
}
map<int,int>mp;
bool pmc(monster a,monster b){
    return (a.att==b.att?a.pos<b.pos:a.att<b.att);
}
int atef(int x){
    int l=1,r=n+1;
    if(x<maxn[1])return 0;
    while(l<r){
        int mid=(l+r)>>1;
        if(maxn[mid]>=x)r=mid;
        else l=mid+1;
    }
    return r;
}
void solve2(){
    mp.clear();
    for(int i=0;i<=n+1;i++)for(int j=0;j<=19;j++)st[i][j]=0;
    int he=0;
    for(int i=1;i<=n;i++){
        st[i][0]=a[i].att-he;
        b[i].att=st[i][0];
        b[i].pos=a[i].pos;
        he+=a[i].att;
        sum[i]=sum[i-1]+a[i].att;
        maxn[i]=max(maxn[i-1],a[i].att);
        if(!mp.count(b[i].att)){
            mp[b[i].att]=i;
        }
    }
    sort(b+1,b+n+1,pmc);
    for(int j=1;j<=19;j++){
        for(int i=1;i+(1<<(j-1))<=n;i++){
            st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
        }
    }
    while(q--){
        int myatt,mypos,tot;
        cin>>myatt>>mypos>>tot;
        int ed=mypos+tot;
        int dis_id=ef(ed);
        // cout<<dis_id<<'\n';continue;
        if(dis_id==0){
            cout<<myatt<<' ';continue;
        }
        int bs=lg2[dis_id];
        int que=max(st[1][bs],st[dis_id-(1<<bs)+1][bs]);
        if(que<=myatt){
            cout<<myatt+sum[dis_id]<<' ';
        }
        else {
            int wz=atef(myatt);
            cout<<myatt+sum[mp[b[wz].att]]<<' ';
        }
    }
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    int T;
    cin>>c>>T;
    init();
    while(T--){
        cin>>n>>q;
        for(int i=1;i<=n;i++)cin>>a[i].att;
        for(int i=1;i<=n;i++)cin>>a[i].pos;
        a[n+1].pos=inf;
        a[n+1].att=0;
        a[0].pos=-inf;
        a[0].att=0;
        if(n*q<=5e8)solve();
        else if(15<=c&&c<=17)solve2();//QQQQQQQQ
        else solve();
    }
    return 0;
}
/*
16 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 -1 2

16 1
5 4
1 20 3  1 52
0 2  4  6  8
10 -1 1000000
19 -10 1000000
18 -10 1000000
2 -1 132
*/