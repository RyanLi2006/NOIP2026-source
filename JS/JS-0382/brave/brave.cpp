#include<bits/stdc++.h>
#define ll long long
using namespace std;
ll c,t;
ll n,q,a[501000],x[501000],ans[501000],sum[500100];
struct node{
    ll b,y,r,ind;
    ll death,lastx,lastb,x;
}ques[501000];
bool cmp(node x,node y){
    if(x.y!=y.y) return x.y>y.y;
    else if(x.b!=y.b) return x.b>y.b;
    else return x.r>y.r;
}
bool cmp2(node x,node y){
    if(x.y+x.r!=y.y+y.r) return x.y+x.r>y.y+y.r;
    else return x.b>y.b;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios::sync_with_stdio(0);
    cin.tie(0);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        ll lbx=1e9+10,rbx=-1e9-10;
        ll amax=-1;
        a[0]=1e18,x[0]=-1e15-10;
        a[n+1]=1e18,x[n+1]=1e15+10;
        for(ll i=1;i<=n;i++){
            cin>>a[i];
            amax=max(amax,a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        for(ll i=1;i<=n;i++){
            cin>>x[i];
            lbx=min(lbx,x[i]);
            rbx=max(rbx,x[i]);
        }
        for(ll i=1;i<=q;i++){
            cin>>ques[i].b>>ques[i].y>>ques[i].r;
            ques[i].ind=i;
        }
        sort(ques+1,ques+q+1,cmp);
        for(ll i=1;i<=q;i++){
            //break;
            ll lxx=0,rxx=1,lax=0,rax=1;
            if(ques[i].y>rbx) ans[ques[i].ind]=ques[i].b;
            else{
                while(x[rxx]<ques[i].y&&rxx<=n) lxx++,rxx++,lax++,rax++;
                ll bnow=ques[i].b,rnow=ques[i].r,ynow=ques[i].y;
                ll fac=1;
                ll rx=rxx,lx=lxx,ra=rax,la=lax;
                //break;
               // ll ccc=10;
                while(rnow-(abs(ynow-(fac==1?x[rx]:x[lx])))>=0){
                    rnow-=(abs(ynow-(fac==1?x[rx]:x[lx])));
                    ynow=(fac==1?x[rx]:x[lx]);
                    if(bnow<a[ra]&&bnow<a[la]) break;
                    if(bnow>=a[fac==1?rx:lx]){
                        bnow+=a[fac==1?rx:lx];
                        fac==1?rx++:lx--;
                        fac==1?ra++:la--;
                    }
                    else fac=-fac;
                }
                ans[ques[i].ind]=bnow;
            }
        }
        for(ll i=1;i<=q;i++) cout<<ans[i]<<' ';
        cout<<endl;
    }
    return 0;
}
