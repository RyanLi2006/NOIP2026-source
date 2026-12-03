#include<bits/stdc++.h>
using namespace std;
#define int long long
#define pii pair<int,int>
#define mp(a,b) make_pair(a,b)
#define xx first
#define aa second
int c,ttt,n,q,a[500005]={},vis[500005]={},s[200005]={};
void solve(){
    cin>>n>>q;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    map<int,int>po;
    priority_queue<pii,vector<pii>,less<pii> >q1;
    priority_queue<pii,vector<pii>,greater<pii> >q2,qz;
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        po[x]=i;
        q1.push(mp(x,a[i]));
    }
    for(int i=1;i<=q;i++){
        int b,y,r,di=1;
        cin>>b>>y>>r;
        for(int j=1;j<=n;j++){
            vis[j]=false;
        }
        while(!qz.empty()){q1.push(qz.top());qz.pop();}
        while(r){
            while(!q1.empty()&&(q1.top().xx>y||vis[po[q1.top().xx]])){
                if(vis[po[q1.top().xx]])qz.push(q1.top());
                else q2.push(q1.top());
                q1.pop();
            }
            if(q1.empty()&&di<0)break;
            while(!q2.empty()&&(q2.top().xx<y||vis[po[q2.top().xx]])){
                if(vis[po[q2.top().xx]])qz.push(q2.top());
                else q1.push(q2.top());
                q2.pop();
            }
            if(q2.empty()&&di>0)break;
            if(b<q1.top().aa&&b<q2.top().aa)break;
            pii dot=(di>0?q2.top():q1.top());
            int x0=dot.xx,a0=dot.aa;
            int d=di*(x0-y);
            if(d>r)break;
            else{
                r-=d;
                if(b>=a0){b+=a0;vis[po[x0]]=true;}
                else di=0-di;
                y=x0;
            }
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
void solvec(){
    cin>>n>>q;
    map<int,int>po;
    int p0;
    for(int i=1;i<=n;i++){
        cin>>a[i];
    }
    for(int i=1;i<=n;i++){
        int x;
        cin>>x;
        po[i]=x;
    }
    for(int i=1;i<=q;i++){
        int b,y,r;p0=1;
        cin>>b>>y>>r;
        while(p0<=n&&r){
            if(po[p0]-y>r||a[p0]>b)break;
            b+=a[p0];
            r-=po[p0]-y;
            y=po[p0];
            p0++;
        }
        cout<<b<<" ";
    }
    cout<<endl;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0),cout.tie(0);
    cin>>c>>ttt;
    while(ttt--){if(c>=15&&c<=17)solvec();else solve();}
    return 0;
}