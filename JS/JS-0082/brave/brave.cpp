#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+7;
int lg2[N],vis[N];
int c,T,n,m;
ll pre[N],suf[N],mx1[N][27],mx2[N][27];
struct node{
    int pos,val;
    bool operator<(const node &_)const{
        return pos<_.pos;
    }
}a[N];
ll calc_mx1(int l,int r){
    int k=lg2[r-l+1];
    return max(mx1[l][k],mx1[r-(1<<k)+1][k]);
}
ll calc_mx2(int l,int r){
    int k=lg2[r-l+1];
    return max(mx2[l][k],mx2[r-(1<<k)+1][k]);
}
int calc_posl(int p){
    int l=1,r=n,mid;
    while(1){
        if(r-l<=1){
            if(a[r].pos<p) return r;
            if(a[l].pos<p) return l;
            return 0;
        }
        mid=(l+r)>>1;
        if(a[mid].pos<p) l=mid;
        else r=mid-1;
    }
}
int calc_posr(int p){
    int l=1,r=n,mid;
    while(1){
        if(r-l<=1){
            if(a[l].pos>p) return l;
            if(a[r].pos>p) return r;
            return n+1;
        }
        mid=(l+r)>>1;
        if(a[mid].pos>p) r=mid;
        else l=mid+1;
    }
}
int calc_l(int p,ll lim){
    int l=1,r=p,mid;
    while(1){
        if(r-l<=1){
            if(calc_mx2(r,p)>lim) return r;
            if(calc_mx2(l,p)>lim) return l;
            return 0;
        }
        mid=(l+r)>>1;
        if(calc_mx2(mid,p)>lim) l=mid;
        else r=mid-1;
    }
}
int calc_r(int p,ll lim){
    int l=p,r=n,mid;
    while(1){
        if(r-l<=1){
            if(calc_mx1(p,l)>lim) return l;
            if(calc_mx1(p,r)>lim) return r;
            return n+1;
        }
        mid=(l+r)>>1;
        if(calc_mx1(p,mid)>lim) r=mid;
        else l=mid+1;
    }
}
int calc_l1(int lim){
    int l=1,r=n,mid;
    while(1){
        if(r-l<=1){
            if(a[l].pos>=lim) return l;
            return r;
        }
        mid=(l+r)>>1;
        if(a[mid].pos>=lim) r=mid;
        else l=mid+1;
    }
}
int calc_r1(int lim){
    int l=1,r=n,mid;
    while(1){
        if(r-l<=1){
            if(a[r].pos<=lim) return r;
            return l;
        }
        mid=(l+r)>>1;
        if(a[mid].pos<=lim) l=mid;
        else r=mid-1;
    }
}
void solve(){
    scanf("%d%d",&n,&m);
    for(int i=1;i<=n;i++) scanf("%d",&a[i].val);
    for(int i=1;i<=n;i++) scanf("%d",&a[i].pos);
    sort(a+1,a+1+n);
    pre[0]=suf[n+1]=0ll;
    for(int i=1;i<=n;i++) pre[i]=pre[i-1]+1ll*a[i].val;
    for(int i=n;i>=1;i--) suf[i]=suf[i+1]+1ll*a[i].val;
    for(int i=1;i<=n;i++){
        mx1[i][0]=1ll*a[i].val-pre[i-1];
        mx2[i][0]=1ll*a[i].val-suf[i+1];
    }
    for(int j=1;j<=20;j++) for(int i=1;i+(1<<j)-1<=n;i++){
        mx1[i][j]=max(mx1[i][j-1],mx1[i+(1<<(j-1))][j-1]);
        mx2[i][j]=max(mx2[i][j-1],mx2[i+(1<<(j-1))][j-1]);
    }
    if(c<=2||(c==4||c==5||c==6)){
        for(int i=1,p;i<=m;i++){
            for(int j=1;j<=n;j++) vis[j]=0;
            ll s,t;
            scanf("%lld%d%lld",&s,&p,&t);
            int add=1;
            for(int j=1;j<=t;j++){
                p+=add;
                int pos=calc_posr(p-1);
                if(pos<1||pos>n||a[pos].pos!=p||vis[pos]) continue;
                if(s>=1ll*a[pos].val){
                    s+=1ll*a[pos].val;
                    vis[pos]=1;
                }
                else add=-add;
            }
            printf("%lld ",s);
        }
        printf("\n");
        return;
    }
    //if(c<=5){
        for(int i=1,p;i<=m;i++){
            ll s,t;
            scanf("%lld%d%lld",&s,&p,&t);
            ll ans=0ll;
            int l=p,r=p;
            for(int j=1;;j++){
                if(j&1){
                    if(j>1&&1ll*(r-l+1)>=t) break;
                    if(j>1) t-=1ll*(r-l+1);
                    int pr=calc_posr(r);
                    if(pr>n) break;
                    if(1ll*(a[pr].pos-r)>t) break;
                    int tr=calc_r(pr,s+ans-pre[pr-1]);
                    if(tr>n){
                        if(1ll*(a[n].pos-r)>t){
                            tr=calc_r1((int)t+r);
                            ans=pre[tr]-pre[calc_posl(l)];
                        }
                        else ans=pre[n]-pre[calc_posl(l)];
                        break;
                    }
                    if(1ll*(a[tr].pos-r)>t){
                        ans=pre[min(tr-1,calc_r1((int)t+r))]-pre[calc_posl(l)];
                        break;
                    }
                    t-=1ll*(a[tr].pos-r);
                    ans=pre[tr-1]-pre[calc_posl(l)];
                    if(j>2&&a[tr].pos-1==r) break;
                    r=a[tr].pos-1;
                }
                else{
                    if(j>1&&1ll*(r-l+1)>=t) break;
                    if(j>1) t-=1ll*(r-l+1);
                    int pl=calc_posl(l);
                    if(pl<1) break;
                    if(1ll*(l-a[pl].pos)>t) break;
                    int tl=calc_l(pl,s+ans-suf[pl+1]);
                    if(tl<1){
                        if(1ll*(l-a[1].pos)>t){
                            tl=calc_l1(l-(int)t);
                            ans=suf[tl]-suf[calc_posr(r)];
                        }
                        else ans=suf[1]-suf[calc_posr(r)];
                        break;
                    }
                    if(1ll*(l-a[tl].pos)>t){
                        ans=suf[max(tl+1,calc_l1(l-(int)t))]-suf[calc_posr(r)];
                        break;
                    }
                    t-=1ll*(l-a[tl].pos);
                    ans=suf[tl+1]-suf[calc_posr(r)];
                    if(j>2&&a[tl].pos+1==l) break;
                    l=a[tl].pos+1;
                }
            }
            ans+=s;
            printf("%lld ",ans);
        }
        printf("\n");
        return;
    //}
}
void Files(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
}
int main(){
    Files();
    scanf("%d%d",&c,&T);
    for(int i=2;i<=N-7;i++) lg2[i]=lg2[i>>1]+1;
    while(T--) solve();
    return 0;
}
