#include<bits/extc++.h>
using namespace std;
using namespace __gnu_pbds;
const long long P=1e9+7;
int c,t;
int n;
long long p;
long long a[5010];
long long pc[25000010];
int b[20][20];
long long ans=0;
vector<int>h;
gp_hash_table <long long,null_type>cu;
void check(){
    array<int,20>u;
    fill(u.begin(),u.end(),0);
    for(int i=1;i<=n;i++)u[i]=a[i];
    deque<array<int,20>>f;
    f.push_back(u);
    for(auto i:h){
        deque<array<int,20>>o;
        for(auto w:f){
            for(int l=1;l<=i;l++){
                for(int r=i;r<=n;r++){
                    auto hh=w;
                    for(int tu=l;tu<=r;tu++){
                        hh[tu]=i;
                    }o.push_back(hh);
                }
            }
        }sort(o.begin(),o.end());
        o.erase(unique(o.begin(),o.end()),o.end());
        f=o;
    }for(auto i:f){
        long long gc=0;
        for(int j=1;j<=n;j++){
            gc=gc*10+i[j];
        }cu.insert(gc);
    }
}
void dfs(int x){
    if(x==n+1){
        while(1){
            check();
            if(!next_permutation(h.begin(),h.end()))break;
        }sort(h.begin(),h.end());
        return;
    }dfs(x+1);
    h.push_back(x);
    dfs(x+1);
    h.pop_back();
}int ls(long long num){
    int re=0;
    while(num){
        re+=num%10;
        num/=10;
    }return re;
}
int main(){

    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);

    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%d%lld",&n,&p);
        pc[0]=1;
        for(int i=1;i<=n*n;i++){
            pc[i]=pc[i-1]*p%P;
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&a[i]);
        }ans=0;
        cu.clear();
        dfs(1);
        for(auto i:cu){
            ans+=pc[ls(i)];
            ans%=P;
        }printf("%lld\n",ans);
    }
    return 0;
}
