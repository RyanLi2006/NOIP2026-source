#include<bits/stdc++.h>
using std::cin;
using std::cout;
using std::ios;
using std::priority_queue;
using std::vector;
using std::max;
using std::min;
using std::sort;

struct node{
    int id,val,fa;

    bool operator< (const node &a)const{
        return val<a.val;
    }
};

const int N=2e5+5;

int flag[N],tim,n,a[N],b[N],c[N],has[N],C,T,q,w,r,mx;

vector<int> vec[N],qc[N];

priority_queue<node> que;

void pre_work(){
    while(!que.empty())que.pop();
    for(int i=1;i<=n;i++){
        cin>>a[i]>>b[i],c[i]=has[i]=0;
        qc[i].clear(),vec[i].clear();
        if(a[mx]<a[i])mx=i;
    }
}

void c_move(int x){
    int now=mx,m=0;
    while(x){
        m=0;
        for(int ne:vec[now]){
            if(a[m]<a[ne]&&flag[ne]!=tim)
                m=ne;
            que.push({ne,a[ne],now});
        }
        if(!m)break;
        now=m,flag[now]=tim,x--;
    }
}

void s_move(int x){
    while(x){
        if(que.empty())break;
        auto now=que.top();
        que.pop();
        if(flag[now.id]==tim)continue;
        for(int ne:vec[now.id])
            if(flag[ne]!=tim)
                que.push({ne,a[ne],now.id});
        x--;
    }
}

int calc(){
    int res=0,st=0;
    a[st]=INT_MAX;
    for(int i=1;i<=n;i++){
        if(flag[i]==tim)continue;
        for(int j:vec[i])
            if(flag[j]!=tim)has[i]++;
        if(has[i]<=1&&a[st]>a[i])
            st=i;
    }
    while(!que.empty())que.pop();
    que.push({st,a[st],0});
    while(!que.empty()){
        auto now=que.top();
        que.pop();
        res+=now.val,flag[now.id]=tim;
        for(int ne:vec[now.id]){
            qc[ne].push_back(c[now.id]);
            has[ne]--;
            if(has[ne]<=1){
                if(flag[ne]==tim)continue;
                sort(qc[ne].begin(),qc[ne].end());
                c[ne]=a[ne];
                if(qc[ne].size()>=1)c[ne]+=qc[ne][0];
                if(qc[ne].size()>=2)c[ne]+=qc[ne][1];
                c[ne]=min(b[ne],c[ne]);
                que.push({ne,c[ne],0});
            }
        }
    }
    return res;
}

void temp_solve(){
    cin>>n>>q;
    pre_work();
    for(int i=1,u,v;i<n;i++){
        cin>>u>>v;
        vec[u].push_back(v);
        vec[v].push_back(u);
    }
    while(q--){
        cin>>w>>r,flag[mx]=++tim,r=min(r,w);
        c_move(w-r),s_move(r);
        cout<<calc()<<'\n';
    }
}

void solve(){
    cin>>C>>T;
    while(T--)
        temp_solve();
}

signed main(){
    freopen("bomb.in","r",stdin);
    freopen("bomb.out","w",stdout);
    ios::sync_with_stdio(false);
    cin.tie(0),cout.tie(0);
    solve();
    return 0;
}