#include <bits/stdc++.h>
#define lint __int128
#define int long long
#define Il inline
#define fi first
#define se second
#define vec vector
#define pb push_back
#define IT ::iterator
#define p_q priority_queue

using namespace std;
typedef long long ll;
typedef pair<int,int> pii;
typedef unsigned long long ull;
typedef double db;
const int N=5e5,Inf=1e18;
const db eps=1e-9;

// bool P1;

Il int read(){
    int x=0,f=1;char ch=getchar();
    for(;ch<'0'||'9'<ch;ch=getchar()){
        if(ch=='-'){
            f=-1;
        }
    }
    for(;'0'<=ch&&ch<='9';ch=getchar()){
        x=(x<<1ll)+(x<<3ll)+(ch^48);
    }
    return x*f;
}

Il void write(int x){
    if(x<0){
        putchar('-'),x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar(x%10+48);
    return;
}

int testcase,T,n,Q,a[N+5],b[N+5],as[N+5],st1[N+5][21],st2[N+5][21],lg[N+5];

Il int qmx1(int l,int r){
    int t=lg[r-l+1];
    return max(st1[l][t],st1[r-(1<<t)+1][t]);
}

Il int efr(int pl,int pr,int x){
    int l=pr,r=n;
    while(l<=r){
        int mid=(l+r)>>1;
        if(qmx1(pr,mid)>x-as[pl]){
            r=mid-1;
        }else{
            l=mid+1;
        }
    }
    return r+1;
}

Il int qmx2(int l,int r){
    int t=lg[r-l+1];
    return max(st2[l][t],st2[r-(1<<t)+1][t]);
}

Il int efl(int pl,int pr,int x){
    int l=1,r=pl;
    while(l<=r){
        int mid=(l+r)>>1;
        if(qmx2(mid,pl)>x+as[pr-1]){
            l=mid+1;
        }else{
            r=mid-1;
        }
    }
    return l-1;
}

Il void sayonara(){
    n=read(),Q=read();
    for(int i=1;i<=n;i++){
        a[i]=read(),as[i]=as[i-1]+a[i];
        st1[i][0]=a[i]-as[i-1],st2[i][0]=a[i]+as[i];
    }
    for(int j=1;j<=lg[n];j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
            st2[i][j]=max(st2[i][j-1],st2[i+(1<<(j-1))][j-1]);
        }
    }
    for(int i=1;i<=n;i++){
        b[i]=read();
    }
    b[0]=-Inf,b[n+1]=Inf;
    while(Q--){
        int x=read(),ps=read(),t=read();
        int r=upper_bound(b+1,b+n+1,ps)-b,l=r-1;bool op=1;
        while(1){
            if(a[l]>as[r-1]-as[l]+x&&a[r]>as[r-1]-as[l]+x)break;
            // cout<<"check: "<<l<<' '<<r<<'\n';
            if(op){
                if(r>n)break;
                int to=efr(l,r,x);
                // cout<<"?r "<<to<<'\n';
                if(b[to]-ps>t){
                    int tt=upper_bound(b+l,b+to+1,ps+t)-b;
                    r=max(r,tt);break;
                }
                t-=b[to]-ps,r=to,ps=b[to],op=0;
                if(r>n)break;
            }else{
                if(!l)break;
                int to=efl(l,r,x);
                // cout<<"?l "<<to<<'\n';
                if(ps-b[to]>t){
                    int tt=lower_bound(b+to,b+l+1,ps-t)-b;
                    l=min(l,tt-1);break;
                }
                t-=ps-b[to],l=to,ps=b[to],op=1;
                if(!l)break;
            }
        }
        // cout<<"OVER\n";
        // cout<<"check: "<<l<<' '<<r<<'\n';
        write(x+as[r-1]-as[l]),putchar(32);
        // cout<<'\n';
    }
    puts("");
    return;
}

// bool P2;

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    // ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    // cout<<abs((&P1)-(&P2))/1024/1024;return 0;
    for(int i=2;i<=N;i++){
        lg[i]=lg[i>>1]+1;
    }
    cin>>testcase>>T;
    while(T--){
        sayonara();
    }
    return 0;
}