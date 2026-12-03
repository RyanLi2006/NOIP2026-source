#include<bits/stdc++.h>
using namespace std;
#define ll long long
const ll MAXN=5e5+55;
struct node{
    ll a,x,id;
    node(const ll &A=0,const ll &B=0,const ll &C=0):a(A),x(B),id(C){}
};
ll testid,_,n,q,b,y,r,beginp,top;
ll a[MAXN],pre[MAXN],x[MAXN],lfi[MAXN],rfi[MAXN];
ll stk[MAXN];
vector<node> lpos,rpos;
ll bound(const ll &x,const ll &notfound){
    ll mid,ans=notfound,l=1,r=top;
    while(l<=r){
        mid=l+r>>1;
        if(a[stk[mid]]>x){
            ans=stk[mid];
            l=mid+1;
        }
        else r=mid-1;
    }
    return ans;
}
ll calc(ll b,ll p,ll r,ll canl,ll canr){
    ll temp;
    for(ll i=0,j=0,op=0;r>=0;){
        if(op==0){
            if(i>=rpos.size()){
                if(canr>n) return b;
                r-=x[canr]-p;
                p=x[canr];
                if(r<0) return b;
                temp=upper_bound(x+canr,x+1+n,r+p)-x-1;
                // cout<<temp<<' '<<canr<<'\n';
                return b+pre[temp]-pre[canr];
            }
            if(r>=rpos[i].x-p){
                r-=rpos[i].x-p;
                p=rpos[i].x;
                temp=canr;
                canr=rpos[i].id;
                // cout<<rpos[i].id-1<<' '<<temp<<' '<<b<<' '<<endl;
                b+=pre[rpos[i].id-1]-pre[temp];
                if(b>=rpos[i].a) b+=rpos[i++].a;
                else{
                    op=1;
                    canr=rpos[i].id-1;
                    if(j<lpos.size()&&lpos[j].a>b+pre[canl-1]-pre[lpos[j].id]) return b;//can't get out forever...
                }
            }
            else{//our time is not enough...
                r-=x[canr]-p;
                p=x[canr];
                if(r<0) return b;
                temp=upper_bound(x+canr,x+1+n,r+p)-x-1;
                return b+pre[temp]-pre[canr];
            }
        }
        else{
            if(j>=lpos.size()){
                if(canl<1) return b;
                r-=p-x[canl];
                p=x[canl];
                if(r<0) return b;
                temp=lower_bound(x+1,x+canl,p-r)-x;
                return b+pre[canl-1]-pre[temp-1];
            }
            if(r>=p-lpos[j].x){
                r-=p-lpos[j].x;
                p=lpos[j].x;
                temp=canl;
                canl=lpos[j].id;
                // cout<<temp-1<<' '<<lpos[j].id<<' '<<b<<' '<<endl;
                b+=pre[temp-1]-pre[lpos[j].id];
                if(b>=lpos[j].a) b+=lpos[j++].a;
                else{
                    op=0;
                    canl=lpos[j].id+1;
                    if(i<rpos.size()&&rpos[i].a>b+pre[rpos[i].id-1]-pre[canr]) return b;//can't get out forever...
                }
            }
            else{//our time is not enough...
                r-=p-x[canl];
                p=x[canl];
                if(r<0) return b;
                temp=lower_bound(x+1,x+canl,p-r)-x;
                return b+pre[canl-1]-pre[temp-1];
            }
        }
    }
    return b;
}
void solve(){
    cin>>n>>q;
    for(ll i=1;i<=n;i++){
        cin>>a[i];
        pre[i]=pre[i-1]+a[i];
    }
    for(ll i=1;i<=n;i++) cin>>x[i];
    top=0;
    for(ll i=1;i<=n;i++){
        while(top&&a[i]>a[stk[top]]) top--;
        lfi[i]=bound(a[i]<<1,0);
        stk[++top]=i;
        // cout<<lfi[i]<<' ';
    }
    // cout<<'\n';
    top=0;
    for(ll i=n;i;i--){
        while(top&&a[i]>a[stk[top]]) top--;
        rfi[i]=bound(a[i]<<1,n+1);
        stk[++top]=i;
        // cout<<rfi[i]<<' ';
    }
    // cout<<'\n';
    while(q--){
        cin>>b>>y>>r;
        lpos.clear(),rpos.clear();
        beginp=lower_bound(x+1,x+1+n,y)-x;
        for(ll i=beginp-1;i;i=lfi[i]) lpos.push_back(node(a[i],x[i],i));
        for(ll i=beginp;i<=n;i=rfi[i]) rpos.push_back(node(a[i],x[i],i));
        // for(auto &i:lpos) cout<<i.id<<' ';
        // cout<<endl;
        // for(auto &i:rpos) cout<<i.id<<' ';
        // cout<<endl;
        cout<<calc(b,y,r,beginp,beginp-1)<<' ';
    }
    cout<<'\n';
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0);
    cout.tie(0);
    cin>>testid>>_;
    while(_--) solve();
    return 0;
}