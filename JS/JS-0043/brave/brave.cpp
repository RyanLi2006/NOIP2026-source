#include<bits/stdc++.h>
using std::pair;
using std::make_pair;
//grandmaster Cubber bless me
//International grandmaster zheng_iii bless me
//International grandmaster cdx123456 bless me
typedef long long ll;
const ll maxn=1e16+7;
const ll N=500050;
ll test_c,T,n,Q,a[N],b[N],pre[N],suf[N];
ll lg[N],st1[22][N],st2[22][N];
void init(){
    for(int i=0;i<=n+3;i++){
        pre[i]=suf[i]=a[i]=0;
    }
}
ll ask1(ll l,ll r){
    ll tmp=lg[r-l+1];
    ll ret=std::max(st1[tmp][l],st1[tmp][r-(1<<tmp)+1]);
    return ret;
}
ll ask2(ll l,ll r){
    ll tmp=lg[r-l+1];
    ll ret=std::max(st2[tmp][l],st2[tmp][r-(1<<tmp)+1]);
    return ret;
}
ll fd(ll pl){
    ll l=1,r=n,res=1;
    while(l<=r){
        ll mid=(l+r)>>1;
        if(b[mid]<pl){
            res=mid;
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return res;
}
void SOLVE(){
    std::cin>>n>>Q;
    // if(cs==124)std::cout<<n<<' '<<Q<<"\n";
    n+=2; init();
    for(int i=2;i<n;i++){
        std::cin>>a[i];
        // if(cs==124)std::cout<<a[i]<<" ";
    }
    for(int i=2;i<n;i++){
        std::cin>>b[i];
        // if(cs==124)std::cout<<b[i]<<" ";
    }
    a[1]=a[n]=maxn; b[1]=-maxn; b[n]=maxn;
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1]+a[i];
    }
    for(int i=(int)n;i>=1;i--){
        suf[i]=suf[i+1]+a[i];
    }
    for(int i=2;i<=n;i++){
        lg[i]=lg[i>>1]+1;
    }
    for(int i=1;i<=n;i++){
        st1[0][i]=a[i]-suf[i+1];
        st2[0][i]=a[i]-pre[i-1];
    }
    for(int i=1;i<=lg[n];i++){
        for(int j=1;j<=n-(1<<i)+1;j++){
            st1[i][j]=std::max(st1[i-1][j],st1[i-1][j+(1<<(i-1))]);
            st2[i][j]=std::max(st2[i-1][j],st2[i-1][j+(1<<(i-1))]);
        }
    }
    while(Q--){
        ll x,y,t;std::cin>>x>>y>>t;
        // if(cs==124)std::cout<<x<<' '<<y<<' '<<t<<"\n";
        ll p=fd(y),lp=p+1,rp=p;
        // std::cout<<"checkp "<<p<<"\n";
        ll lstl=p,lstr=-1,w=y;
        while(1){
            ll l=rp+1,r=n,res=rp+1;
            while(l<=r){
                ll mid=(l+r)>>1;
                if(x-pre[rp]>=ask2(p+1,mid)){
                    res=mid+1;
                    l=mid+1;
                }else{
                    r=mid-1;
                }
            }
            if(res==lstr)break;
            if(b[res]-w>=t){
                ll le=p+1,re=res,ed=p;
                while(le<=re){
                    ll mid=(le+re)>>1;
                    if(b[mid]-w<=t){
                        ed=mid;
                        le=mid+1;
                    }else{
                        re=mid-1;
                    }
                }
                if(std::min(ed,res-1)>rp){
                    // std::cout<<"addrin "<<x<<' '<<res<<' '<<rp<<' '<<ed<<' '<<pre[std::min(ed,res-1)]-pre[rp]<<"\n";
                    x+=pre[std::min(ed,res-1)]-pre[rp];
                }
                break;
            }
            t-=b[res]-w;
            if(res>rp){
                // std::cout<<"addr "<<x<<' '<<res<<' '<<rp<<' '<<pre[res-1]-pre[rp]<<"\n";
                x+=pre[res-1]-pre[rp];
            }
            lstr=res; rp=res-1;
            l=1,r=lp-1,res=lp-1;
            while(l<=r){
                ll mid=(l+r)>>1;
                if(x-suf[lp]>=ask1(mid,p)){
                    res=mid-1;
                    r=mid-1;
                }else{
                    l=mid+1;
                }
            }
            if(res==lstl)break;
            if(b[lstr]-b[res]>=t){
                ll le=res,re=lstr,ed=p+1;
                while(le<=re){
                    ll mid=(le+re)>>1;
                    if(b[lstr]-b[mid]<=t){
                        ed=mid;
                        re=mid-1;
                    }else{
                        le=mid+1;
                    }
                }
                if(std::max(ed-1,res)<lp){
                    // std::cout<<"addlin "<<x<<' '<<res<<' '<<lp<<' '<<pre[lp-1]-pre[std::max(ed-1,res)]<<"\n";
                    x+=pre[lp-1]-pre[std::max(ed-1,res)];
                }
                break;
            }
            t-=b[lstr]-b[res];
            if(res<lp){
                // std::cout<<"addl "<<x<<' '<<res<<' '<<lp<<' '<<pre[lp-1]-pre[res]<<"\n";
                x+=pre[lp-1]-pre[res];
            }
            lstl=res; lp=res+1;
            w=b[lstl];
        }
        std::cout<<x<<" ";
    }
    std::cout<<"\n";
}
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(0);
    std::cout.tie(0);
    std::cin>>test_c>>T;
    for(int TT=1;TT<=T;TT++)SOLVE();
    return 0;
}
