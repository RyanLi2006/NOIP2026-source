#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+10;
int n,m;
int a[N],pos[N],pre[N],suf[N];
int st[21][N],lg[N],st2[21][N];
int mn1(int l,int r){
    int lc=lg[r-l+1];
    return min(st[lc][l],st[lc][r-(1<<lc)+1]);
}
int mn2(int l,int r){
    int lc=lg[r-l+1];
    return min(st2[lc][l],st2[lc][r-(1<<lc)+1]);
}
// int iop;
void solve(){
    cin>>n>>m;
    for(int i=1;i<=n;i++) cin>>a[i],pre[i]=pre[i-1]+a[i];
    suf[n+1]=0;
    for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
    for(int i=2;i<=n;i++) lg[i]=lg[i>>1]+1;
    for(int i=1;i<=n;i++) st[0][i]=pre[i-1]-a[i];
    for(int i=1;i<=n;i++) st2[0][i]=suf[i+1]-a[i];
    for(int j=1;j<=20;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st[j][i]=min(st[j-1][i],st[j-1][i+(1<<j-1)]);
            st2[j][i]=min(st2[j-1][i],st2[j-1][i+(1<<j-1)]);
        }
    }
    for(int i=1;i<=n;i++) cin>>pos[i];
    // iop++;
    // if(iop==98){
    //     cerr<<n<<" "<<m<<"\n";
    //     for(int i=1;i<=n;i++) cerr<<a[i]<<" ";cerr<<"\n";
    //     for(int i=1;i<=n;i++) cerr<<pos[i]<<" ";cerr<<"\n";
    // }
    while(m--){
        int val,ps,tm;
        cin>>val>>ps>>tm;
        // if(iop==98){
        //     cerr<<val<<" "<<ps<<" "<<tm<<"\n";
        // }
        int ql,qr;
        ql=lower_bound(pos+1,pos+1+n,ps)-pos;
        qr=ql-1;
        int fx=0,las=0;
        while(1){
            if(fx==0){
                int to=qr+1;
                if(to>n) break;
                if(pos[to]-ps>tm) break;
                if(a[to]>val){
                    if(las) break;
                    las=1,fx=1,tm-=pos[to]-ps,ps=pos[to];
                    continue;
                }
                int l=to,r=n;
                while(l<r){
                    int mid=l+r+1>>1;
                    if(mn1(to,mid)>=pre[qr]-val) l=mid;
                    else r=mid-1;
                }
                if(pos[l]-ps<=tm){
                    val+=pre[l]-pre[qr],qr=l,las=1,fx=1;
                    if(l==n) break;
                    tm-=pos[l]-ps,ps=pos[l];
                    if(pos[l+1]-ps>tm) break;
                    tm-=pos[l+1]-ps,ps=pos[l+1];
                }else{
                    int pt=upper_bound(pos+1,pos+1+n,ps+tm)-pos-1;
                    val+=pre[pt]-pre[qr];
                    break;
                }
            }else{
                int to=ql-1;
                if(!to) break;
                if(ps-pos[to]>tm) break;
                if(a[to]>val){
                    if(las) break;
                    las=1,fx=0,tm-=ps-pos[to],ps=pos[to];
                    continue;
                }
                int l=1,r=to;
                while(l<r){
                    int mid=l+r>>1;
                    if(mn2(mid,to)>=suf[ql]-val) r=mid;
                    else l=mid+1;
                }
                if(ps-pos[r]<=tm){
                    val+=suf[r]-suf[ql],ql=r,las=1,fx=0;
                    if(r==1) break;
                    tm-=ps-pos[r],ps=pos[r];
                    if(ps-pos[r-1]>tm) break;
                    tm-=ps-pos[r-1],ps=pos[r-1];
                }else{
                    int pt=lower_bound(pos+1,pos+1+n,ps-tm)-pos;
                    val+=suf[pt]-suf[ql];
                    break;
                }
                // tm-=ps-pos[to],ps=pos[to];
                // if(a[to]<=val){
                //     val+=a[to],ql=to,las=0;
                // }else{
                //     if(las) break;
                //     las=1,fx=0;
                // }
            }
        }
        cout<<val<<" \n"[m==0];
    }
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    int _;
    cin>>_>>_;
    while(_--) solve();
    return 0;
}