#include<bits/stdc++.h>
using std::cin;
using std::cout;
using std::ios;
using std::map;
using std::max;
using std::min;

#define int long long

const int N=5e5+5;

struct node{
    int a,b;
}a[N];

int C,T,n,q,st,b,r,tim,pre[N],erp[N];

map<int,int> mp,flag;

int finds(int x){
    int lef=1,rig=n,ans=-1;
    while(lef<=rig){
        int mid=(lef+rig)/2;
        if(a[mid].a>=x)ans=mid,rig=mid-1;
        else lef=mid+1;
    }
    return ans;
}

void work_a(){
    int rig=finds(st),lef=rig-1,now=st,op=1;
    if(rig==-1){
        cout<<b<<' ';
        return ;
    }
    while(r){
        int wt=-1,ned=0;
        if(op==1){
            if(rig>n)break; 
            wt=a[rig].a,ned=wt-now;
            if(r>=ned){
                now=wt,r-=ned;
                if(a[rig].b<=b)b+=a[rig].b,rig++;
                else op=-1;
            }
            else break;
        }
        else {
            if(lef<1)break;
            wt=a[lef].a,ned=now-wt;
            if(r>=ned){
                now=wt,r-=ned;
                if(a[lef].b<=b)b+=a[lef].b,lef--;
                else op=1;
            }
            else break;
        }
        if(a[lef].b>b&&a[rig].b>b)
            break;
    }
    cout<<b<<' ';
}

void work_b(){
    int now=st,op=1;
    while(r){
        now+=op,r--;
        if(mp[now]&&flag[now]!=tim){
            if(mp[now]<=b)
                b+=mp[now],flag[now]=tim;
            else op=op==1?-1:1;
        }
        if(op==-1&&now<a[1].a||now>a[n].a&&op==1)break;
    }
    cout<<b<<' ';
}

void temp_solve_a(){
    cin>>n>>q,mp.clear();
    memset(a,0,sizeof a);
    for(int i=1;i<=n;i++)
        cin>>a[i].b;
    for(int i=1;i<=n;i++)
        cin>>a[i].a,mp[a[i].a]=a[i].b;
    while(q--){
        cin>>b>>st>>r,tim++;
        if(r<=1000)work_b();
        else work_a();
        // work_b();
    }
    cout<<'\n';
}

int finds_nxt(int x){
    int lef=1,rig=n,ans=-1;
    while(lef<=rig){
        int mid=(lef+rig)/2;
        if(pre[mid]>x)rig=mid-1;
        else lef=mid+1,ans=mid;
    }
}

void work(){
    cin>>b>>st>>r;
    int now=0,ad=st;
    while(r){
        int nxt=finds_nxt(b),lsd=finds(st+r);
        if(lsd<nxt){
            b+=erp[lsd]-erp[now],now=lsd;
            break;
        }
        r-=(a[nxt].a-ad),ad=a[nxt].a;
        b+=erp[nxt]-erp[now],now=nxt;
    }
    cout<<b<<'\n';
}

void temp_solve_b(){
    cin>>n>>q;
    memset(pre,0,sizeof pre);
    memset(erp,0,sizeof erp);
    for(int i=1;i<=n;i++)
        cin>>a[i].b,pre[i]=max(pre[i-1],a[i].b),erp[i]=erp[i-1]+a[i].b;
    for(int i=1;i<=n;i++)
        cin>>a[i].a;
    while(q--)
        work();
}

void solve(){
    cin>>C>>T;
    while(T--){
        if(C==0||C==1||C==2||C==4||C==5||C==6)temp_solve_a();
        else if(10<=C&&C<=12)temp_solve_b();
    }
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    solve();
    return 0;
}