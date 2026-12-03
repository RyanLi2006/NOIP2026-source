#include<bits/stdc++.h>
using namespace std;
#define int long long
#define ls (now<<1)
#define rs (now<<1|1)
const int maxn=5e5+7;
const int inf=0x3f3f3f3f3f3f3f3f;
int n,q,a[maxn],x[maxn],b[maxn],y[maxn],t[maxn],pre[maxn],lg[maxn];
int st[20][maxn],St[20][maxn];
int que(int L,int R){
    int k=lg[R-L+1];
    return max(st[k][L],st[k][R-(1<<k)+1]);
}
int Que(int L,int R){
    int k=lg[R-L+1];
    return max(St[k][L],St[k][R-(1<<k)+1]);
}
int query(int L,int R,int C){
    int l=L,r=R,res=L;
    while(l<=r){
        int mid=(l+r)>>1;
        if(que(L,mid)>C) res=mid,r=mid-1;
        else l=mid+1; 
    }
    return res;
}
int Query(int L,int R,int C){
    int l=L,r=R,res=R;
    while(l<=r){
        int mid=(l+r)>>1;
        if(Que(mid,R)>C) res=mid,l=mid+1;
        else r=mid-1; 
    }
    return res;
}
void solve(){
    cin>>n>>q;
    x[0]=-inf, x[n+1]=inf;
    for(int i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
        st[0][i]=2*a[i]-pre[i];
        St[0][i]=a[i]+pre[i];
        // cerr<<st[0][i]<<' '<<St[0][i]<<'\n';
    }
    for(int j=1;j<20;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st[j][i]=max(st[j-1][i],st[j-1][i+(1<<(j-1))]);
            St[j][i]=max(St[j-1][i],St[j-1][i+(1<<(j-1))]);
        }
    }
    for(int i=1;i<=n;i++){
        cin>>x[i];
    }
    for(int i=1;i<=q;i++){
        cin>>b[i]>>y[i]>>t[i];
        int pos=lower_bound(x+1,x+n+1,y[i])-x-1;
        int l=pos,r=pos+1,op=1,B=b[i],Y=y[i],R=t[i];
        // cerr<<'\n'<<i<<' '<<pos<<'|';
        while(1){
            // cerr<<R<<' ';
            if(l>0&&r<=n&&a[l]>B&&B<a[r]) break;
            if(op){
                if(r>n) break;
                int c=B-pre[r-1],ed=r;
                if(que(r,n)<=c){ // 不可阻挡
                    ed=n+1;
                }else{
                    ed=query(r,n,c);
                }
                // cerr<<"red: "<<ed<<'#';
                if(R>=x[ed]-Y){
                    B+=pre[ed-1]-pre[r-1];
                    R-=x[ed]-Y;
                    Y=x[ed];
                    r=ed;
                }else{
                    ed=upper_bound(x+1,x+n+1,R+Y)-x-1;
                    if(ed>=r)B+=pre[ed]-pre[r-1];
                // cerr<<"Red: "<<ed<<'#';
                    break;
                }
                if(r>n) break;
                op=0;
            }else{
                if(l<1) break;
                int c=B+pre[l],ed=l;
                if(Que(1,l)<=c){
                    ed=0;
                }else{
                    ed=Query(1,l,c);
                }
                // cerr<<"led: "<<ed<<'#';
                if(R>=Y-x[ed]){
                    B+=pre[l]-pre[ed];
                    R-=Y-x[ed];
                    Y=x[ed];
                    l=ed;
                }else{
                    ed=lower_bound(x+1,x+n+1,Y-R)-x;
                    if(ed<=l) B+=pre[l]-pre[ed-1];
                    // cerr<<"Led: "<<ed<<'#';
                    break;
                }
                if(l<1) break;
                op=1;
            }
        }
        cout<<B<<' ';
    }
    cout<<'\n';
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0); cout.tie(0);
    int c,T;
    cin>>c>>T;
    for(int i=2;i<=500000;i++) lg[i]=lg[i>>1]+1;
    while(T--){
        solve();
    }
    return 0;
}