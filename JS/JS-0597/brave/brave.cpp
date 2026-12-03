#include<bits/stdc++.h>
#define int long long
#define mid (l+r>>1)
#define ls (p<<1)
#define rs (p<<1|1)
#define PII pair<int,int>
#define fs first
#define sd second
#define PIB pair<int,brave>
using namespace std;
const int N=500005;
int a[N];
int qzh[N];
int x[N];
int n,q;
int ask(int l,int r){
    return qzh[r]-qzh[l-1];
}
struct brave{
    int a,x,t;
    int l,r,id;
} b[N];
int ans[N];
bool cmp(brave a,brave b){
    return a.x<b.x;
}
vector<brave> v[N];
int sum;
bool operator <(brave a,brave b){
    return a.a<b.a;
}
void solve1(){
    priority_queue<PIB,vector<PIB>,greater<PIB> > q;
    int d=0;
    vector<brave> t;
    for(int i=1;i<=n+1;i++){
        if(i<n+1){
            for(int j=0;j<v[i].size();j++){
                q.push({v[i][j].a-d,v[i][j]});
            }
        }
        while(!q.empty()&&(q.top().fs+d<a[i]||i==n+1)){
            brave tb=q.top().sd;
            q.pop();
            if(i==tb.r){
                ans[tb.id]=tb.a;
                continue;
            }
            tb.r=i;
            t.push_back(tb);
        }
        d+=a[i];
    }
    for(int i=1;i<=n;i++) v[i].clear();
    sum=0;
    for(int i=0;i<t.size();i++){
        brave tb=t[i];
        if(x[min(tb.r,n)]-x[tb.x]<=tb.t){
            tb.t-=x[min(tb.r,n)]-x[tb.x];
            tb.a+=ask(tb.x,tb.r-1);
            if(tb.r==n+1){
                ans[tb.id]=tb.a;
                continue;
            }
            if(tb.l!=0&&x[tb.r]-x[tb.l]<=tb.t){
                tb.t-=x[tb.r]-x[tb.l];
                tb.x=tb.l;
            }else{
                ans[tb.id]=tb.a;
                continue;
            }
        }else{
            int l=tb.x,r=tb.r;
            while(l+1<r){
                if(x[mid]-x[tb.x]<=tb.t) l=mid;
                else r=mid;
            }
            tb.a+=ask(tb.x,l);
            ans[tb.id]=tb.a;
            continue;
        }
        v[tb.x].push_back(tb);
        sum++;
    }
}
void solve2(){
    priority_queue<PIB,vector<PIB>,greater<PIB> > q;
    int d=0;
    vector<brave> t;
    for(int i=n;i>=0;i--){
        if(i>0){
            for(int j=0;j<v[i].size();j++){
                q.push({v[i][j].a-d,v[i][j]});
            }
        }
        while(!q.empty()&&(q.top().fs+d<a[i]||i==0)){
            brave tb=q.top().sd;
            q.pop();
            if(i==tb.l){
                ans[tb.id]=tb.a;
                continue;
            }
            tb.l=i;
            t.push_back(tb);
        }
        d+=a[i];
    }
    for(int i=1;i<=n;i++) v[i].clear();
    sum=0;
    for(int i=0;i<t.size();i++){
        brave tb=t[i];
        // cout<<114514<<" "<<tb.id<<':'<<tb.l<<' '<<x[tb.x]-x[max(tb.l,0ll)]<<' '<<tb.t<<'\n';
        if(x[tb.x]-x[max(tb.l,1ll)]<=tb.t){
            tb.t-=x[tb.x]-x[max(tb.l,0ll)];
            tb.a+=ask(tb.l+1,tb.x);
            if(tb.l==0){
                ans[tb.id]=tb.a;
                continue;
            }
            if(tb.r!=n+1&&x[tb.r]-x[tb.l]<=tb.t){
                tb.t-=x[tb.r]-x[tb.l];
                tb.x=tb.r;
            }else{
                ans[tb.id]=tb.a;
                continue;
            }
        }else{
            // cout<<tb.id<<'\n';
            int l=tb.l,r=tb.x;
            while(l+1<r){
                if(x[tb.x]-x[mid]<=tb.t) r=mid;
                else l=mid;
            }
            tb.a+=ask(r,tb.x);
            ans[tb.id]=tb.a;
            continue;
        }
        v[tb.x].push_back(tb);
        sum++;
    }
}
int T;
void work(){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) qzh[i]=qzh[i-1]+a[i];
    for(int i=1;i<=n;i++) cin>>x[i];
    for(int i=1;i<=q;i++){
        cin>>b[i].a>>b[i].x>>b[i].t;
        b[i].id=i;
    }
    // if(100000-T<=96) return;
    // if(100000-T==97){
    //     for(int i=1;i<=n;i++) cout<<a[i]<<' ';
    //     cout<<'\n';
    //     for(int i=1;i<=n;i++) cout<<x[i]<<' ';
    //     cout<<'\n';
    //     for(int i=1;i<=q;i++){
    //         cout<<b[i].a<<' '<<b[i].x<<' '<<b[i].t<<'\n';
    //     }
    // }
    int tq=q;
    sort(b+1,b+q+1,cmp);
    for(int i=1,j=1;i<=n+1;i++){
        if(i==n+1){
            for(;q>=j;q--){
                ans[b[q].id]=b[q].a;
            }
            break;
        }
        while(j<=q&&b[j].x<=x[i]){
            b[j].t-=x[i]-b[j].x;
            b[j].x=i;
            b[j].l=i-1;
            b[j].r=i-1;
            j++;
        }
    }
    sum=q;
    for(int i=1;i<=n;i++) v[i].clear();
    for(int i=1;i<=q;i++){
        if(b[i].t<0){
            ans[b[i].id]=b[i].a;
            sum--;
            continue;
        }
        v[b[i].x].push_back(b[i]);
    }
    int op=1;
    // cout<<sum<<'\n';
    while(sum){
        // for(int i=1;i<=n;i++){
        //     for(int j=0;j<v[i].size();j++){
        //         cout<<v[i][j].id<<':'<<v[i][j].a<<' '<<v[i][j].x<<' '<<v[i][j].t<<' '<<v[i][j].l<<'~'<<v[i][j].r<<'\n';
        //     }
        // }
        if(op==1){
            solve1();
            op=2;
        }else{
            solve2();
            op=1;
        }
    }
    for(int i=1;i<=tq;i++) cout<<ans[i]<<' ';
    cout<<'\n';
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>T;
    cin>>T;
    while(T--) work();
    return 0;
}