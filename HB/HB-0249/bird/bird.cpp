#include<bits/stdc++.h>
#define LL long long

using namespace std;

const int N=6e3,MOD=1e9+7;
LL n,p,a[N],b[N],ans=0;
bool vis[N]={0};
set<vector<int>>st;

LL fpow(LL a,LL b){
    LL res=1;
    b%=MOD;
    while(b){
        if(b&1){
            res=res*a%MOD;
        }
        a=a*a%MOD;
        b>>=1;
    }
    return res;
}

void dfs(int u,LL sum){
    if(u==n+1){
        bool can=1;
        for(int x=1;x<=n;x++){
            if(!vis[x]){
                if(b[x]<x){
                    if(vis[b[x]] && a[b[x]]!=b[x]){
                        can=0;
                        break;
                    }
                    if(!vis[b[x]] && b[b[x]]==x){
                        can=0;
                        break;
                    }
                    for(int y=b[x]+1;y<=x;y++){
                        if(!vis[y] || y==b[x]){
                            if(b[y]<b[x] || b[y]>x){
                                can=0;
                                break;
                            }
                        }
                    }
                    if(!can){
                        break;
                    }
                }else if(b[x]>x){
                    if(vis[b[x]] && a[b[x]]!=b[x]){
                        can=0;
                        break;
                    }
                    if(!vis[b[x]] && b[b[x]]==x){
                        can=0;
                        break;
                    }
                    for(int y=x;y<=b[x]-1;y++){
                        if(!vis[y] || y==b[x]){
                            if(b[y]<x || b[y]>b[x]){
                                can=0;
                                break;
                            }
                        }
                    }
                }
            }
        }
        if(!can){
            return;
        }
        vector<int>v;
        for(int i=1;i<=n;i++){
            v.push_back(b[i]);
        }
        if(st.find(v)!=st.end()){
            return;
        }
        for(int i=1;i<=n;i++){
            //cout<<b[i]<<" ";
        }
        st.insert(v);
        //cout<<"\n";
        ans=ans+fpow(p,sum)%MOD;
        return;
    }
    if(a[u]==0){
        vis[u]=1;
        b[u]=0;
        dfs(u+1,sum);
        vis[u]=0;
    }
    for(int x=1;x<=n;x++){
        if(a[u]==x){
            vis[u]=1;
            b[u]=x;
            dfs(u+1,sum+x);
            vis[u]=0;
        }
        b[u]=x;
        dfs(u+1,sum+x);
    }
}

void sp(vector<int>a){
    if(st.find(a)!=st.end()){
        return;
    }
    LL sum=0;
    for(auto v:a){
        sum+=v;
        //cout<<v<<" ";
    }
    //cout<<"\n";
    st.insert(a);
    vector<int>b;
    ans=(ans+fpow(p,sum)%MOD)%MOD;
    for(int x=0;x<n;x++){
        for(int y=0;y<=x;y++){
            for(int z=x;z<n;z++){
                b=a;
                for(int i=y;i<=z;i++){
                    b[i]=x+1;
                }
                sp(b);
            }
        }
    }
}

int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    int c,t;
    cin>>c>>t;
    while(t--){
        cin>>n>>p;
        st.clear();
        ans=0;
        vector<int>s;
        for(int x=1;x<=n;x++){
            cin>>a[x];
            s.push_back(a[x]);
        }
        sp(s);
        cout<<ans<<"\n";
    }
    return 0;
}

/*
0 3
1 2
0
2 2
1 2
3 1
2 1 0

1 1 0
1 1 1
1 1 2
1 1 3
1 2 0
1 2 1
1 2 2
1 2 3
1 3 3
2 1 0
2 1 3
2 2 0
2 2 1
2 2 2
2 2 3
2 3 3
3 2 2
3 2 3
3 3 3

1 1 0 
1 1 1 
1 1 3 
1 1 2 
1 2 0 
1 2 1 
1 2 2 
1 2 3 
1 3 1 
1 3 3 
2 1 0 
2 1 3 
2 2 0 
2 2 2 
2 2 3 
2 3 3 
2 2 1 
2 3 1 
3 1 3 
3 1 2 
3 2 2 
3 2 3 
3 3 3
*/