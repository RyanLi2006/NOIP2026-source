#include<bits/stdc++.h>
using namespace std;
using i64=long long;
constexpr int N=500010;
constexpr i64 INF64=0x3f3f3f3f3f3f3f3fll;
int lg[N];
int n,q;
int a[N],x[N];
i64 s[N];
i64 st1[21][N],st2[21][N];
i64 query1(int l,int r){
    if(l>r)return INF64;
    int t=lg[r-l+1];
    return max(st1[t][l],st1[t][r-(1<<t)+1]);
}
i64 query2(int l,int r){
    if(l>r)return INF64;
    int t=lg[r-l+1];
    return max(st2[t][l],st2[t][r-(1<<t)+1]);
}
int LL[2],RR[2];
void work(int tid){
    i64 b,y,rt;
    cin>>b>>y>>rt;
    int op=1;
    int t=lower_bound(x+1,x+n+1,y)-x;
    if(t>n){
        cout<<b<<" \n"[tid==q];
        return;
    }
    LL[0]=RR[0]=-1,LL[1]=RR[1]=-1;
    int L=t,R=t-1;// jie jue de dian
    while(1){
        if(LL[op]==L&&RR[op]==R){
            cout<<b<<" \n"[tid==q];
            return;
        }
        LL[op]=L,RR[op]=R;
        if(op){
            int l=R+1,r=n,mid;
            int res=-1;
            while(l<=r){
                mid=(l+r)>>1;
                if(query1(R+1,mid)>b-s[R])res=mid,r=mid-1;
                else l=mid+1;
            }
            // cerr<<query1(R+1,res)<<"???\n";
            // cerr<<R+1<<" "<<res<<" "<<b-s[R]<<"???\n";
            // cerr<<b-s[R]<<" "<<a[res]-s[res-1]<<"??\n";
            if(res==-1){
                int tt=upper_bound(x+1,x+n+1,y+rt)-x-1;
                // R+1 ~ tt dou ke yi zou  
                cout<<b+max(0ll,s[tt]-s[R])<<" \n"[tid==q];
                return;
            }
            if(rt<x[res]-y){//zou bu dao
                int tt=upper_bound(x+1,x+n+1,y+rt)-x-1;
                // R+1 ~ tt dou ke yi zou  
                cout<<b+max(0ll,s[tt]-s[R])<<" \n"[tid==q];
                return;
            }
            b+=s[res-1]-s[R];
            R=res-1;
            rt-=x[res]-y;
            y=x[res];
            op^=1;
        }
        else{
            int l=1,r=L-1,mid;
            int res=-1;
            while(l<=r){
                mid=(l+r)>>1;
                if(query2(mid,L-1)>b+s[L-1])res=mid,l=mid+1;
                else r=mid-1;
            }
            if(res==-1){
                int tt=lower_bound(x+1,x+n+1,y-rt)-x;
                // tt ~ L-1 dou ke yi zou  
                cout<<b+max(0ll,s[L-1]-s[tt-1])<<" \n"[tid==q];
                return;
            }
            if(rt<y-x[res]){//zou bu dao
                int tt=lower_bound(x+1,x+n+1,y-rt)-x;
                // tt ~ L-1 dou ke yi zou  
                cout<<b+max(0ll,s[L-1]-s[tt-1])<<" \n"[tid==q];
                return;
            }
            b+=s[L-1]-s[res];
            L=res+1;
            rt-=y-x[res];
            y=x[res];
            op^=1;
        }
    }
    return;
}
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i];
    for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=1;i<=n;i++)s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++){
        st1[0][i]=a[i]-s[i-1];
        st2[0][i]=a[i]+s[i];
    }
    for(int j=1;j<=20;j++){
        for(int i=1;i+(1<<j)-1<=n;i++){
            st1[j][i]=max(st1[j-1][i],st1[j-1][i+(1<<(j-1))]);
            st2[j][i]=max(st2[j-1][i],st2[j-1][i+(1<<(j-1))]);
        }
    }
    for(int i=1;i<=q;i++)work(i);
    return;
}
int main(){
    // freopen("gen.in","r",stdin);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    lg[1]=0;for(int i=2;i<=N-10;i++)lg[i]=lg[i>>1]+1;
    int c=0,Tc=1;
    cin>>c>>Tc;
    while(Tc--)solve();
    return 0;
}
/*
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
*/