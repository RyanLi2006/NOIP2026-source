#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+7;
int c,T;
int n,q;
int a[N];
ll S[N];
ll x[N];
int LG[N],ST[N][20];
int b[N];
ll y[N];
ll r[N];
inline void InitLG(){
    LG[0]=-1;
    for(int i=1;i<N;i++)LG[i]=LG[i>>1]+1;
}
inline void InitST(){
    for(int i=1;i<=n;i++)ST[i][0]=a[i];
    for(int j=1;j<=LG[n];j++){
        for(int i=1;i<=n-(1<<j)+1;i++){
            ST[i][j]=max(ST[i][j-1],ST[i+(1<<j-1)][j-1]);
        }
    }
}
inline int Qry(int l,int r){
    int t=LG[r-l+1];
    return max(ST[l][t],ST[r-(1<<t)+1][t]);
}
inline ll Calc_BF(ll b,int y,ll r){
    int u=lower_bound(x,x+n+2,y)-x;
    if(u>n)return b;
    int Dir=1;
    ll Pos=y;
    ll NB=b;
    bool rev=0;
    ll Rem=r;
    int LP=u-1,RP=u;
    while(Rem>0){
        // cout<<Dir<<" "<<Pos<<" "<<NB<<" "<<Rem<<" "<<LP<<" "<<RP<<endl;
        if(Dir==1){
            if(RP==n+1)return NB;
            if(x[RP]-Pos>Rem)return NB;
            if(a[RP]>NB){
                if(rev==1)return NB;
                else{
                    Rem-=x[RP]-Pos;
                    Pos=x[RP];
                    Dir=-Dir;
                    rev=1;
                    continue;
                }
            }
            int l=RP;
            int r=lower_bound(x,x+n+2,Pos+Rem+1)-x-1;
            while(l<r){
                int mid=l+r+1>>1;
                if(Qry(RP,mid)<=NB)l=mid;
                else r=mid-1;
            }
            Rem-=x[l]-Pos;
            Pos=x[l];
            NB=S[l]-S[LP]+b;
            rev=0;
            RP=l+1;
        }
        else{
            if(LP==0)return NB;
            if(Pos-x[LP]>Rem)return NB;
            if(a[LP]>NB){
                if(rev==1)return NB;
                else{
                    Rem-=Pos-x[LP];
                    Pos=x[LP];
                    Dir=-Dir;
                    rev=1;
                    continue;
                }
            }
            int l=lower_bound(x,x+n+2,Pos-Rem)-x;
            int r=LP;
            while(l<r){
                int mid=l+r>>1;
                if(Qry(mid,LP)<=NB)r=mid;
                else l=mid+1;
            }
            Rem-=Pos-x[l];
            Pos=x[l];
            NB=S[RP-1]-S[l-1]+b;
            rev=0;
            LP=l-1;
        }
    }
    return NB;
}
inline void slv(){
    cin>>n>>q;
    for(int i=1;i<=n;i++)cin>>a[i],S[i]=S[i-1]+a[i];
    InitST();
    for(int i=1;i<=n;i++)cin>>x[i];
    x[n+1]=2e15,x[0]=-2e15;
    
    for(int i=1;i<=q;i++)cin>>b[i]>>y[i]>>r[i];
    for(int i=1;i<=q;i++){
        cout<<Calc_BF(b[i],y[i],r[i])<<" ";
        // cout<<endl;
    }
    cout<<endl;
    return;
}
signed main(){
    ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    InitLG();
    cin>>c>>T;
    while(T--){
        slv();
    }
    return 0;
}