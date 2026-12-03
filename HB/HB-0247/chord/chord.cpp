#include<bits/stdc++.h>
using namespace std;
#define int long long
// const int INF=0x7f7f7f7f7f7f7f7f;
int T;
int a,b;
struct Node{
    int val,cnt;
};
vector<Node> A;
int ans;
void chk(int GCD){
    int t=(b+GCD-1)/GCD*GCD;
    int y=t-b+a;
    ans=min(ans,t*y/GCD);
    // printf("%lld %lld %lld\n",GCD,t,y);
}
void dfs(int x,int cur){
    // printf("(%d %d)[\n",x,cur);
    if(x==(int)A.size()){
        chk(cur);
        return;
    }
    int tmp=1;
    for(int i=0;i<=A[x].cnt;i++){
        dfs(x+1,cur*tmp);
        tmp*=A[x].val;
    }
}
void solve(){
    scanf("%lld%lld",&a,&b);
    // printf("(a=%lld b=%lld)\n",a,b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    if(a<b){
        swap(a,b);
    }
    ans=a*b/__gcd(a,b);
    A.clear();
    int R=a-b;
    for(int i=2;i*i<=R;i++){
        int cnt=0;
        while(R%i==0){
            R/=i;
            cnt++;
        }
        if(cnt!=0){
            A.push_back({i,cnt});
            // printf("(%lld %lld)\n",i,cnt);
        }
    }
    if(R!=1){
        A.push_back({R,1});
        // printf("(%lld %lld)\n",R,1);
    }
    dfs(0,1);
    printf("%lld\n",ans);
}
signed main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&T,&T);
    for(int i=1;i<=T;i++){
        solve();
    }
    return 0;
}