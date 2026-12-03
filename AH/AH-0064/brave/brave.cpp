#include<bits/stdc++.h>
#define ll long long
using namespace std;
const int N=5e5+10;
ll a[N],x[N],s[N];
int L,R,fl,n;
ll st1[N][20],st2[N][20];
int o[N];
ll y,b,Rt;
int work(){
    if(fl){int nxt=n+1;
        if(R<n){
            int nn=R+1;
            for(int i=o[n-R];i>=0;i--){
                if((1<<i)+nn-1<=n&&st1[nn][i]<=b-s[L-1])nn+=1<<i;
            }nxt=nn;
        }
        if(nxt==n+1){
            int l=R+1,r=n,M=R;
            while(l<=r){
                int mid=l+r>>1;
                if(x[mid]-y<=Rt)M=mid,l=mid+1;
                else r=mid-1;
            }
            R=M;return 1;
        }else{
            if(nxt==R+1){
                if(x[R+1]-y>Rt){
                    return 1;
                }else{
                    Rt-=x[R+1]-y;fl=0;y=x[R+1];
                    return 2;
                }
            }else{
                if(x[nxt]-y>Rt){
                    int l=R+1,r=n,M=R;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(x[mid]-y<=Rt)M=mid,l=mid+1;
                        else r=mid-1;
                    }
                    R=M;return 1;
                }else{
                    Rt-=x[nxt]-y;y=x[nxt];R=nxt-1;fl=0;return 0;
                }
            }
        }
    }else{int nxt=0;
        if(L>1){int nn=L-1;
            for(int i=o[L-1];i>=0;i--){
                if((1<<i)<=nn&&st2[nn][i]<=s[R]+b)nn-=1<<i;
            }nxt=nn;
        }
        if(nxt==0){
            int l=1,r=L-1,M=L;
            while(l<=r){
                int mid=l+r>>1;
                if(y-x[mid]<=Rt)M=mid,r=mid-1;
                else l=mid+1;
            }
            L=M;return 1;
        }else{
            if(nxt==L-1){
                if(y-x[L-1]>Rt){
                    return 1;
                }else{
                    Rt-=y-x[L-1];fl=1;y=x[L-1];
                    return 2;
                }
            }else{
                if(y-x[nxt]>Rt){
                    int l=1,r=L-1,M=L;
                    while(l<=r){
                        int mid=l+r>>1;
                        if(y-x[mid]<=Rt)M=mid,r=mid-1;
                        else l=mid+1;
                    }
                    L=M;return 1;
                }else{
                    Rt-=y-x[nxt];y=x[nxt];L=nxt+1;fl=1;return 0;
                }
            }
        }
    }
}
void solve(){
    int q;cin>>n>>q;
    o[0]=-1;for(int i=1;i<=n+1;i++)o[i]=o[i>>1]+1;
    for(int i=1;i<=n;i++)cin>>a[i],s[i]=a[i]+s[i-1];for(int i=1;i<=n;i++)cin>>x[i];
    for(int i=n;i>=1;i--){
        st1[i][0]=a[i]-s[i-1];
        for(int j=1;(1<<j)+i-1<=n;j++)st1[i][j]=max(st1[i][j-1],st1[i+(1<<(j-1))][j-1]);
    }
    for(int i=1;i<=n;i++){
        st2[i][0]=a[i]+s[i];
        for(int j=1;(1<<j)<=i;j++)st2[i][j]=max(st2[i][j-1],st2[i-(1<<(j-1))][j-1]);
    }
    for(int i=1;i<=q;i++){
        cin>>b>>y>>Rt;
        int l=1,r=n,M=0;
        while(l<=r){
            int mid=l+r>>1;
            if(x[mid]<=y)M=mid,l=mid+1;
            else r=mid-1;
        }M++;
        L=M,R=M-1,fl=1;
        int cnt=0;
        do{
            int res=work();
            if(res&1)break;
            res>>=1;
            if(res&1)cnt++;
            else cnt=0;
            if(cnt>1)break;
        }while(1);
        cout<<b+s[R]-s[L-1]<<' ';
    }cout<<'\n';
}
int main(){freopen("brave.in","r",stdin);freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    int c,T;cin>>c>>T;
    while(T--)solve();
    return 0;
}