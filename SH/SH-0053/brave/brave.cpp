#include <bits/stdc++.h>
using namespace std;
#define N 500007
#define int long long
#define INF 2000000000000000ll
int c,T;
int st1[21][N];
int st2[21][N];
int lg[N];
int a[N],sa[N];
int x[N];
int n,q;

inline int read(){
    int w=0,p=0;
    char ch=getchar();
    while(ch<'0'||ch>'9'){
        p|=ch=='-';
        ch=getchar();
    }
    while('0'<=ch&&ch<='9'){
        w=w*10+ch-'0';
        ch=getchar();
    }
    return p?-w:w;
}

void initst(){
    for(int i=1;i<=n;++i){
        st1[0][i]=a[i]+sa[i];
        st2[0][i]=a[i]-sa[i-1];
    }
    for(int j=1;j<=lg[n];++j){
        for(int i=1;i+(1<<j)-1<=n;++i){
            // cerr<<i<<' '<<j<<' ';
            st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
            st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
        }
    }
}
inline int qry1(int l,int r){
    int s=lg[r-l+1];
    return max(st1[s][l],st1[s][r-(1<<s)+1]);
}
inline int qry2(int l,int r){
    int s=lg[r-l+1];
    return max(st2[s][l],st2[s][r-(1<<s)+1]);
}


void solve(){
    n=read(),q=read();
    for(int i=1;i<=n;++i){
        a[i]=read();
        sa[i]=sa[i-1]+a[i];
    }
    for(int i=1;i<=n;++i){
        x[i]=read();
    }
    x[0]=-INF,x[n+1]=INF;
    initst();
    for(int i=1;i<=q;++i){
        int b,y,r;
        b=read(),y=read(),r=read();
        // continue;
        int posl=upper_bound(x+1,x+n+1,y)-x-1;
        int posr=posl+1;
        int lstl=posl+1,lstr=posr-1;//最后一个被吃
        while(1){
            //一轮，从y开始
            int cl=lstl,cr=lstr;
            int ll=lstr+1,rr=n,ans=-1;//最后一个被吃的地方
            while(ll<=rr){
                int mid=(ll+rr)>>1;
                if(qry2(lstr+1,mid)<=b-sa[lstr]){
                    ans=mid;
                    ll=mid+1;
                }
                else{
                    rr=mid-1;
                }
            }
            // cerr<<"Q= "<<i<<' '<<ans<<' ';
            if(ans!=-1){ 
                int far=x[ans+1];
                if(far-y>r){//路上走完了
                    int lst=upper_bound(x+1,x+n+1,y+r)-x-1;
                    // cerr<<"lst= "<<lst<<' ';
                    cout<<max(b,b+sa[lst]-sa[lstr])<<' ';
                    
                    break;
                }
                r-=(far-y);

                if(ans==n){//走完了
                    cout<<b+sa[n]-sa[lstr]<<' ';
                    
                    break;
                }
                if(far-y>=r){//回来的路上
                    cout<<b+sa[ans]-sa[lstr]<<' ';
                    
                    break;
                }
                r-=(far-y);
                if(ans!=-1){
                    b+=sa[ans]-sa[lstr];
                    lstr=ans;
                } 
            }
            else{
                int far=x[lstr+1];
                if(2*(far-y)>=r){//路上走完了
                    cout<<b<<' ';
                    break;
                }
                r-=2*(far-y);
            }
            // cerr<<"r= "<<r<<' ';
            ll=1,rr=lstl-1,ans=-1;
            while(ll<=rr){
                int mid=(ll+rr)>>1;
                if(qry1(mid,lstl-1)<=b+sa[lstl-1]){
                    ans=mid;
                    rr=mid-1;
                }
                else{
                    ll=mid+1;
                }
            }
            // cerr<<ans<<' ';
            if(ans!=-1){
                int far=x[ans-1];
                // cerr<<"far "<<far<<' ';
                if(y-far>r){//路上走完了
                    int lst=lower_bound(x+1,x+n+1,y-r)-x;
                    cout<<max(b,b+sa[lstl-1]-sa[lst-1])<<' ';
                    
                    break;
                }
                r-=(y-far);

                if(ans==1){//走完了
                    cout<<b+sa[lstl-1]<<' ';
                    
                    break;
                }
                if(y-far>=r){//回来的路上
                    cout<<b+sa[lstl-1]-sa[ans-1]<<' ';
                    
                    break;
                }
                r-=(y-far);
                if(ans!=-1){
                    b+=sa[lstl-1]-sa[ans-1];
                    // cerr<<"add "<<sa[lstl-1]-sa[ans-1]<<' ';
                    lstl=ans;
                } 
            }
            else{
                int far=x[lstl-1];
                if(2*(y-far)>=r){//路上走完了
                    cout<<b<<' ';
                    break;
                }
                r-=2*(y-far);
            }
            // cerr<<b<<' ';
            // cerr<<"r= "<<r<<' ';
            if(lstl==cl&&lstr==cr){
                cout<<b<<' ';
                break;
            }
        }
    }
}

signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    lg[0]=-1;
    for(int i=1;i<=500000;++i){
        lg[i]=lg[i>>1]+1;
    }
    c=read(),T=read();
    while(T--){
        solve();
        cout<<'\n';
    }
}

/*
6 6
30 2 1 2 1 1
-6 -4 -2 0 2 4
1 -1 14
1 -1 15
1 -1 16
1 -1 1000
1 -1 1000
2 -1 1000

6 7 7 8 8 6


6 6
2 30 2 30 1 1
-6 -4 -2 0 2 4
25 -3 2
25 -3 3
25 -3 4
24 -3 1000
25 -3 1000
26 -3 1000

27 27 27 26 27 28

6 6
517091801 949644693 37044572 51057044 238804316 568415483
480899690 480899702 480899705 480899725 480899743 480899748
991341608 480899766 788
530254659 480899737 477
229183993 480899719 981

255357251 480899715 114

729002459 480899698 313
73635806 480899707 628


991341608 1337474458 556089925 582263183 1246094260 161737422
*/