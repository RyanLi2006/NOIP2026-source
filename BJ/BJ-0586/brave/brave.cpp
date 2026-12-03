#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll N=5e5+5;
ll c,t,n,q,a[N],x[N],b,y,r,s[N],st[2][20][N],S[100],tp;
ll qry(ll k,ll l,ll r){
    ll len=__lg(r-l+1);
    return max(st[k][len][l],st[k][len][r-(1<<len)+1]);
}
ll rd(){
    char ch=getchar();ll fu=1,x=0;
    while(!isdigit(ch)){
        if(ch=='-') fu=-1;
        ch=getchar();
    }
    while(isdigit(ch)) x=x*10+ch-'0',ch=getchar();
    return x*fu;
}
void pf(ll x){
    while(x>9) S[++tp]=x%10,x/=10;
    S[++tp]=x;
    while(tp) putchar(S[tp]+'0'),tp--;
    if(q==0) putchar('\n');
    else putchar(' ');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=rd();t=rd();
    while(t--){
        n=rd();q=rd();
        for(ll i=1;i<=n;i++){
            a[i]=rd();s[i]=s[i-1]+a[i];
            st[0][0][i]=a[i]-s[i-1];st[1][0][i]=a[i]+s[i];
        }
        for(ll k=0;k<=1;k++){
            for(ll j=1;(1<<j)<=n;j++){
                for(ll i=1;i+(1<<j)-1<=n;i++){
                    st[k][j][i]=max(st[k][j-1][i],st[k][j-1][i+(1<<j-1)]);
                }
            }
        }
        for(ll i=1;i<=n;i++) x[i]=rd();
        while(q--){
            b=rd();y=rd();r=rd();ll dr=1,T[2]={y,y},P[2]={-1,-1},cnt=0;
            while(1){
                cnt++;
                if(dr){
                    ll k=n+1,p;
                    if(P[1]==-1) p=lower_bound(x+1,x+n+1,y)-x;
                    else p=P[1];
                    ll L=p,R=n;
                    while(L<=R){
                        ll mid=(L+R)>>1;
                        if(b-s[p-1]<qry(0,p,mid)) k=mid,R=mid-1;
                        else L=mid+1;
                    }
                    if(x[k]-y>r||k==n+1){
                        ll p2=upper_bound(x+1,x+n+1,y+r)-x-1;
                        pf(b+s[p2]-s[p-1]);break;
                    }
                    b+=s[k-1]-s[p-1];
                    if(cnt>1&&k==p){pf(b);break;}
                    if(x[k]-y+x[k]-T[0]>r||k==n+1){pf(b);break;}
                    r-=x[k]-y+x[k]-T[0];T[1]=x[k];P[1]=k;dr=0;y=T[0];
                }else{
                    ll k=0,p;
                    if(P[0]==-1) p=upper_bound(x+1,x+n+1,y)-x-1;
                    else p=P[0];
                    ll L=1,R=p;
                    while(L<=R){
                        ll mid=(L+R)>>1;
                        if(b+s[p]<qry(1,mid,p)) k=mid,L=mid+1;
                        else R=mid-1;
                    }
                    if(y-x[k]>r||!k){
                        ll t1=lower_bound(x+1,x+n+1,y-r)-x;
                        pf(b+s[p]-s[t1-1]);break;
                    }
                    b+=s[p]-s[k];
                    if(cnt>1&&k==p){pf(b);break;}
                    if(!k||y-x[k]+T[1]-x[k]>r){pf(b);break;}
                    r-=y-x[k]+T[1]-x[k];T[0]=x[k];P[0]=k;dr=1;y=T[1];
                }
            }
        }
    }
    return 0;
}
