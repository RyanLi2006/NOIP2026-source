#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+5;
int c,t,n,q,pre[N],suf[N],lg[N];
pair<int,int>mos[N];
int _;
namespace st{
    int stf[N][25],str[N][25];
    inline void buildf(){
        for(int i=1;i<=n;i++){
            stf[i][0]=mos[i].second-pre[i-1];
        }
        for(int i=1;i<=25;i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                stf[j][i]=max(stf[j][i-1],stf[j+(1<<(i-1))][i-1]);
            }
        }
    }
    inline void buildr(){
        for(int i=1;i<=n;i++){
            str[i][0]=mos[i].second-suf[i+1];
        }
        for(int i=1;i<=25;i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                str[j][i]=max(str[j][i-1],str[j+(1<<(i-1))][i-1]);
            }
        }
    } 
    int queryf(int l,int r){
        int k=lg[r-l+1];
        return max(stf[l][k],stf[r-(1<<k)+1][k]);
    }
    int queryr(int l,int r){
        int k=lg[r-l+1];
        return max(str[l][k],str[r-(1<<k)+1][k]);
    }
}
int go_left(int &b,int y,int &r){
    if(y==0){
        return y;
    }
    /*
        pass this if:
            mos[i].second-suf[r+1]+suf[y+1]-b<=0
    */
   int l=1,R=y,mid,ans=y+1;
   while(l<=R){
       mid=(l+R)>>1;
       if(st::queryr(mid,y)+suf[y+1]-b<=0 and mos[y].first-mos[mid].first<=r){
           ans=mid;
           R=mid-1;
       }else{
           l=mid+1;
       }
   }
   b+=(suf[ans]-suf[y+1]);
   r-=mos[y].first-mos[ans-1].first;
   return max(0ll,ans-1);
}
int go_right(int &b,int y,int &r){
    if(y==n+1){
        return y;
    }
    /*
        pass this if:
            mos[i].second-pre[i-1]+pre[y-1]-b<=0;
    */
    int l=y,R=n,mid,ans=y-1;
    while(l<=R){
        mid=(l+R)>>1;
        if(st::queryf(y,mid)+pre[y-1]-b<=0 and mos[mid].first-mos[y].first<=r){
            ans=mid;
            l=mid+1;
        }else{
            R=mid-1;
        }
    }
    b+=pre[ans]-pre[y-1];
    r-=mos[ans+1].first-mos[y].first;
    return min(n+1,ans+1);
}
void solve(){

    scanf("%lld %lld",&n,&q);
    for(int i=1;i<=n;i++){
        scanf("%lld",&mos[i].second);
    }
    for(int i=1;i<=n;i++){
        scanf("%lld",&mos[i].first);
    }
    sort(mos+1,mos+1+n);
 /*   if(_==798){
        cerr<<n<<" "<<q<<endl;
        for(int i=1;i<=n;i++){
            cerr<<mos[i].second<<" ";
        }
        cerr<<endl;
        for(int i=1;i<=n;i++){
            cerr<<mos[i].first<<" ";
        }
        cerr<<endl;
    }*/
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1]+mos[i].second;
    }
    for(int i=n;i>=1;i--){
        suf[i]=suf[i+1]+mos[i].second;
    }

    st::buildf();
    st::buildr();

    while(q--){
        int b,y,r;
        scanf("%lld %lld %lld",&b,&y,&r);
       /* if(_==798){
            cerr<<b<<" "<<y<<" "<<r<<endl;
        }*/
        int lsty=y;
        y=lower_bound(mos+1,mos+1+n,make_pair(y,0ll))-mos;
        r-=mos[y].first-lsty;
        if(y==n+1){
            printf("%lld ",b);
            continue;
        }
        int ll=y,rr=y-1;
        for(;r>=0;){
            int L,R;
            int nxtr=go_right(b,rr+1,r);
            r-=mos[nxtr].first-mos[ll-1].first;
            if(nxtr>n){
                break;
            }
            if(r<0)break;
            int nxtl=go_left(b,ll-1,r);
            if(ll-1==nxtl and rr+1==nxtr){
                break;
            }
            if(nxtl<=0)break;
            ll=nxtl+1;
            rr=nxtr-1;
            r-=mos[nxtr].first-mos[nxtl].first;
        }
        printf("%lld ",b);
    }
    for(int i=1;i<=n;i++){
        mos[i].first=mos[i].second=0;
    }
    puts("");
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    for(int i=2;i<N;i++)lg[i]=lg[i/2]+1;
    scanf("%lld %lld",&c,&t);
    for(_=1;_<=t;_++){
        solve();
    }
    return 0;
}/*
    miao
    O(n log^2 n)
    expect:88~100
    sample 10: 3.3s
*/
