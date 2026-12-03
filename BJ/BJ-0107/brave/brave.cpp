#include<iostream>
#include<algorithm>
using namespace std;

#define ll long long
const int maxn=5e5+10,lg=20,lim=1e9;
int n,q,ai[maxn],pr[maxn],nx[maxn],xi[maxn],st[lg][maxn],lg2[maxn]; ll ri[maxn],pre[maxn];

void build(){
    for(int i=1;i<=n;i++)st[0][i]=ai[i];
    for(int i=2;i<=n;i++)lg2[i]=lg2[i/2]+1;
    for(int i=1;i<lg;i++)for(int j=1;j+(1<<i)-1<=n;j++)st[i][j]=max(st[i-1][j],st[i-1][j+(1<<(i-1))]);
}
inline int query(int l, int r){
    int k=lg2[r-l+1];
    return max(st[k][l],st[k][r-(1<<k)+1]);
}
int expandR(ll& b, int& r, ll& tim){
    if(ai[r]>b)return 1;
    if(b>lim||nx[r]==-1||(xi[nx[r]]-xi[r]>tim)){
        if(tim+xi[r]>=xi[n]){
            b+=pre[n]-pre[r-1];
            return -1;
        }
        int p=upper_bound(xi+1,xi+n+1,xi[r]+(int)tim)-xi-1;
        b+=pre[p]-pre[r-1];
        return -1;
    }
    b+=pre[nx[r]-1]-pre[r-1];
    tim-=xi[nx[r]]-xi[r];
    r=nx[r];
    return min(expandR(b,r,tim),0);
}
int expandL(ll& b, int& l, ll& tim){
    if(ai[l]>b)return 1;
    if(b>lim||pr[l]==-1||(xi[l]-xi[pr[l]])>tim){
        if(xi[l]-tim<=xi[1]){
            b+=pre[l];
            return -1;
        }
        int p=lower_bound(xi+1,xi+n+1,xi[l]-(int)tim)-xi;
        b+=pre[l]-pre[p-1];
        return -1;
    }
    b+=pre[l]-pre[pr[l]];
    tim-=xi[l]-xi[pr[l]];
    l=pr[l];
    return min(expandL(b,l,tim),0);
}


void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>ai[i],pre[i]=pre[i-1]+ai[i];
    for(int i=1;i<=n;i++)cin>>xi[i];
    build();
    for(int i=1;i<=n;i++){
        if(query(i,n)<ai[i]*2)nx[i]=-1;
        else{
            int l=i+1,r=n;
            while(l<=r){
                int mid=(l+r)/2;
                if(query(i,mid)>=ai[i]*2)r=mid-1;
                else l=mid+1;
            }
            nx[i]=r+1;
        }
        if(query(1,i)<ai[i]*2)pr[i]=-1;
        else{
            int l=1,r=i-1;
            while(l<=r){
                int mid=(l+r)/2;
                if(query(mid,i)>=ai[i]*2)l=mid+1;
                else r=mid-1;
            }
            pr[i]=l-1;
        }
    }
    while(q--){
        int y; ll b,tim; cin>>b>>y>>tim;
        if(y>xi[n]){
            cout<<b<<' ';
            continue;
        }
        int r=upper_bound(xi+1,xi+n+1,y)-xi,l=r-1;
        tim-=xi[r]-y;
        if(tim<0){
            cout<<b<<' ';
            continue;
        }
        if(!l){
            expandR(b,r,tim);
            cout<<b<<' ';
            continue;
        }
        bool first=true;
        while(true){
            int t=expandR(b,r,tim);
            //cout<<endl<<"!!DEBUG"<<' '<<t<<' '<<l<<' '<<r<<' '<<b<<' '<<tim<<endl;
            if(t==-1||(t==1&&!first))break;
            tim-=xi[r]-xi[l];
            if(tim<0)break;
            t=expandL(b,l,tim);
            //cout<<endl<<"##DEBUG"<<' '<<t<<' '<<l<<' '<<r<<' '<<b<<' '<<tim<<endl;
            if(t==-1||t==1)break;
            first=false;
            tim-=xi[r]-xi[l];
            if(tim<0)break;
        }
        cout<<b<<' ';
    }
    cout<<'\n';
}

int main(){
  freopen("brave.in","r",stdin);
  
  freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false); cin.tie(nullptr);
    int tc,T; cin>>tc>>T;
    for(int no=1;no<=T;no++){
        /*if(no==72){
            int n,q; cin>>n>>q;
            for(int i=1;i<=n;i++)cin>>ai[i],cout<<ai[i]<<' ';
            break;
        }*/
        solve();
    }
}

