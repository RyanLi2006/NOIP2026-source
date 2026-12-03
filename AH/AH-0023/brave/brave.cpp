#include<bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int n,Q,a[500005],pos[500005];
int suml[500005];
int l[500005],r[500005],ans[500005],tmp[500005];
struct p{
    int b,y,r;//攻击力，起点坐标，时限
}q[500005];
struct p1{
    int v,idx;
    bool operator<(const p1 &b) const {
        return v>b.v;
    }
};
int pos_binary(int l,int r,int x){
    if(x<pos[1])return 0;
    while(l<r){
        int mid=(l+r+1)/2;
        if(pos[mid]>x)r=mid-1;
        else l=mid;
    }
    return l;
}
int pos_binary1(int l,int r,int x){
    if(x>pos[n])return n+1;
    while(l<r){
        int mid=(l+r)/2;
        if(pos[mid]>=x)r=mid;
        else l=mid+1;
    }
    return l;
}
vector<p1> qt[500005];
priority_queue<p1> q1;//记录每层询问
void fd(bool opt){
    for(int i=1;i<=Q;i++)tmp[i]=0;
    if(opt){
        for(int i=1;i<=n;i++){
            int tp=a[i]-suml[i-1];
            for(int j=0;j<qt[i].size();j++)q1.push(qt[i][j]);
            qt[i].clear();
            while(!q1.empty()&&q1.top().v<tp){
                tmp[q1.top().idx]=i;
                q1.pop();
            }
        }
    }else{
        for(int i=n;i>=1;i--){
            int tp=a[i]+suml[i];
            for(int j=0;j<qt[i].size();j++)q1.push(qt[i][j]);
            qt[i].clear();
            while(!q1.empty()&&q1.top().v<tp){
                tmp[q1.top().idx]=i;
                q1.pop();
            }
        }
    }
    while(!q1.empty()){
        tmp[q1.top().idx]=0;
        q1.pop();
    }
}
void query(){
    for(int i=1;i<=Q;i++){
        l[i]=pos_binary(1,n,q[i].y),r[i]=l[i]+1;
        qt[r[i]].push_back({q[i].b-suml[r[i]-1],i});
    }
    bool opt=1;
    int CT=0;
    while(1){
        CT++;
        fd(opt);
        bool flag=1;
        //cout<<opt<<" "<<tmp[1]<<" "<<q[1].y<<" "<<q[1].b<<" "<<q[1].r<<endl;
        if(opt){
            for(int i=1;i<=Q;i++){
                if(ans[i])continue;
                flag=0;
                if(tmp[i]==0){
                    if(pos[n]-q[i].y>q[i].r){
                        int tp=pos_binary(l[i],n,q[i].y+q[i].r);
                        //cout<<tp<<" "<<r[i]-1<<endl;
                        q[i].b+=max(0LL,suml[tp]-suml[r[i]-1]);
                        ans[i]=q[i].b;
                        continue;
                    }
                    q[i].b+=suml[n]-suml[r[i]-1];
                    ans[i]=q[i].b;
                    continue;
                }
                if(pos[tmp[i]]-q[i].y>q[i].r){
                    int tp=pos_binary(l[i],n,q[i].y+q[i].r);
                    q[i].b+=max(0LL,suml[tp]-suml[r[i]-1]);
                    ans[i]=q[i].b;
                    continue;
                }
                if(tmp[i]==r[i]&&CT>1){
                    ans[i]=q[i].b;
                    continue;
                }
                q[i].r=q[i].r-(pos[tmp[i]]-q[i].y);//cout<<endl<<q[i].b<<endl;
                q[i].b+=max(0LL,suml[tmp[i]-1]-suml[r[i]-1]);//cout<<endl<<q[i].b<<endl;
                q[i].y=pos[tmp[i]];
                r[i]=tmp[i];
                qt[l[i]].push_back({q[i].b+suml[l[i]],i});
            }
        }else{
            for(int i=1;i<=Q;i++){
                if(ans[i])continue;
                flag=0;
                if(tmp[i]==0){
                    if(q[i].y-pos[1]>q[i].r){
                        int tp=pos_binary1(1,r[i],q[i].y-q[i].r);
                        q[i].b+=max(0LL,suml[l[i]]-suml[tp-1]);
                        ans[i]=q[i].b;
                        continue;
                    }
                    q[i].b+=suml[l[i]];
                    ans[i]=q[i].b;
                    continue;
                }
                if(q[i].y-pos[tmp[i]]>q[i].r){
                    int tp=pos_binary1(1,r[i],q[i].y-q[i].r);
                    q[i].b+=max(0LL,suml[l[i]]-suml[tp-1]);
                    ans[i]=q[i].b;
                    continue;
                }
                if(tmp[i]==l[i]&&CT>2){
                    ans[i]=q[i].b;
                    continue;
                }
                q[i].r=q[i].r-(q[i].y-pos[tmp[i]]);
                q[i].b+=max(0LL,suml[l[i]]-suml[tmp[i]]);
                q[i].y=pos[tmp[i]];
                l[i]=tmp[i];
                qt[r[i]].push_back({q[i].b-suml[r[i]-1],i});
            }
        }
        if(flag)return ;
        opt=!opt;
    }
}
void solve(){
    for(int i=1;i<=n;i++){
        suml[i]=suml[i-1]+a[i];
    }
    query();
    for(int i=1;i<=Q;i++){
        cout<<ans[i]<<" ";
        ans[i]=0;
    }
    cout<<endl;
}
void init(){
    for(int i=1;i<=max(n,Q);i++){
        a[i]=pos[i]=suml[i]=l[i]=r[i]=tmp[i]=0;
        qt[i].clear();
    }
    while(!q1.empty())q1.pop();
}
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>C>>T;
    int test=0;
    while(T--){
            test++;
        cin>>n>>Q;
        init();
        for(int i=1;i<=n;i++){
            cin>>a[i];
        }
        for(int i=1;i<=n;i++){
            cin>>pos[i];
        }
        for(int i=1;i<=Q;i++){
            cin>>q[i].b>>q[i].y>>q[i].r;
            ans[i]=0;
        }
        solve();
    }
    return 0;
}
//big#Surprise@26
