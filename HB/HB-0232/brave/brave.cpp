#include <bits/stdc++.h>
using namespace std;
const int N=500010;
using ll=long long;
int cid,T,n,m,a[N],b[N],st[19][N],lg[N];
ll s[N];
int qmax(int l,int r){
    int k=lg[r-l+1];
    return max(st[k][l],st[k][r-(1<<k)+1]);
}
ll calcL(int x,int L,ll t){
    if(b[L]-x>t)return 0;
    int l=L,r=n;
    while(l<r){
        int mid=l+r+1>>1;
        if(b[mid]-x<=t)l=mid;
        else r=mid-1;
    }
    return s[l]-s[L-1];
}
ll calcR(int x,int R,ll t){
    if(x-b[R]>t)return 0;
    int l=1,r=R;
    while(l<r){
        int mid=l+r>>1;
        if(x-b[mid]<=t)r=mid;
        else l=mid+1;
    }
    return s[R]-s[l-1];
}
ll solve(int ATT,int x,ll t){
    ll att=ATT,tim=0;    
    int dir=0,flag=0;
    int L=upper_bound(b+1,b+1+n,x)-b;
    int R=lower_bound(b+1,b+1+n,x)-b-1;
    //cout<<L<<" "<<R<<" "<<tim<<" "<<t<<"\n";
    while(tim<=t&&flag<=1){
        int tl=upper_bound(b+1,b+1+n,x)-b;
        int tr=lower_bound(b+1,b+1+n,x)-b-1;
       // cout<<L<<" "<<R<<"\n";
        if(dir==0){L=max(L,tl);
            if(x>=b[n]||L>n)break;
            if(qmax(L,n)<=att){
                if(tim+b[n]-x<=t)att+=s[n]-s[L-1];
                else att+=calcL(x,L,t-tim);
                break;
            }
            if(att<a[L]){
                dir^=1;
                tim+=b[L]-x;
                x=b[L];
                flag++;
                continue;
            }
            int l=L,r=n;
            while(l<r){
                int mid=l+r+1>>1;
                if(qmax(L,mid)<=att)l=mid;
                else r=mid-1;
            }
            if(tim+b[l]-x<=t)att+=s[l]-s[L-1];
            else{
                att+=calcL(x,L,t-tim);
                break;
            }
            tim+=b[l]-x;
            x=b[l];
            flag=0;
        }
        else{R=min(R,tr);
            if(x<=b[1]||R<1)break;
            if(qmax(1,R)<=att){
                if(tim+x-b[1]<=t)att+=s[R];
                else att+=calcR(x,R,t-tim);
                break;
            }
            if(att<a[R]){
                tim+=x-b[R];
                dir^=1;
                x=b[R];
                flag++;
                continue;
            }
            int l=1,r=R;
            while(l<r){
                int mid=l+r>>1;
                if(qmax(mid,R)<=att)r=mid;
                else l=mid+1;
            }
            if(tim+x-b[l]<=t)att+=s[R]-s[l-1];
            else{
                att+=calcR(x,R,t-tim);
                break;
            }
            tim+=x-b[l];
            x=b[l];
            flag=0;
        }
       // cout<<x<<" "<<tim<<" "<<att<<" "<<dir<<"\n";
    }
    return att;
}
void WZH(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++)scanf("%d",a+i),s[i]=s[i-1]+a[i];
    for(int i=1;i<=n;i++)scanf("%d",b+i);
    // if(T==11){
    //     cerr<<"0 1\n"<<n<<' '<<m<<"\n";
    //     for(int i=1;i<=n;i++)cerr<<a[i]<<" ";cerr<<"\n";
    //     for(int i=1;i<=n;i++)cerr<<b[i]<<" ";cerr<<"\n";
    // }
    for(int i=1;i<=n;i++)st[0][i]=a[i];
    for(int i=1;i<=18;i++)for(int j=1;j+(1<<i)-1<=n;j++)
        st[i][j]=max(st[i-1][j],st[i-1][j+(1<<i-1)]);
    for(int i=2;i<=n;i++)lg[i]=lg[i>>1]+1;
    while(m--){
        int att,x;ll t;
        scanf("%d%d%lld",&att,&x,&t);
     //  if(T==11)cerr<<att<<" "<<x<<" "<<t<<"\n";
        printf("%lld ",solve(att,x,t));
    }
    putchar('\n');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    scanf("%d%d",&cid,&T);
    while(T--)WZH();
    return 0;
}