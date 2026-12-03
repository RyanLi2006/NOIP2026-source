#include<bits/stdc++.h>
#define cmax(a,b) a=max(a,b)
#define cmin(a,b) a=min(a,b)
#define int long long
#define inf 0x3f3f3f3f
#define ls p<<1
#define rs p<<1|1
#define lowbit(x) ((x)&(-x))
#define rst(a,x) memset(a,x,sizoef(a))

using namespace std;

const int N(20);
const int P(1e9+7);

void add(int &x,int y){
    x=(x+y)%P;
}

int tc,n,a[N],pw[N],b[N],c[N];

int get(int a[]){
    int val=0;
    for(int i=1;i<=n;i++){
        val=val*(n+2)+a[i];
    }
    return val;
}

void get(int val){
    for(int i=n;i;i--){
        b[i]=val%(n+2);
        val/=(n+2);
    }
}

void solve(){
    *pw=1;
    cin>>n>>pw[1];
    for(int i=1;i<=n;i++) cin>>a[i],pw[i]=pw[i-1]*pw[1]%P;
    set <int> mp;
    mp.insert(get(a));
    queue <int> Q;Q.push(get(a));
    int ans=0;
    while(!Q.empty()){
        int val=Q.front();Q.pop();
        get(val);
        int res=1;
        for(int i=1;i<=n;i++){
            // cout<<b[i]<<' ';
            res=res*pw[b[i]]%P;
        }
        // cout<<'\n';
        add(ans,res);
        for(int i=1;i<=n;i++){
            for(int j=i;j;j--){
                for(int k=i;k<=n;k++){
                    for(int x=1;x<=n;x++){
                        if(j<=x&&x<=k) c[x]=i;
                        else c[x]=b[x];
                    }
                    int w=get(c);
                    if(!mp.count(w)){
                        mp.insert(w);
                        Q.push(w);
                    }
                }
            }
        }
    }
    cout<<ans<<'\n';
}

signed main(){
    ios::sync_with_stdio(false);cin.tie(0);cout.tie(0);
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int t;cin>>tc>>t;
    while(t--){
        solve();
    }

    return 0;
}