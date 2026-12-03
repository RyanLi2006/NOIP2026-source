#include"iostream"
#include"vector"
#include"algorithm"
#include"climits"
#include"cstring"
#define ll long long
#define MAXN 500010
ll num[MAXN]={0},location[MAXN]={0};
bool vis[MAXN]={0};
ll attack,sloc,last_time;
//void dfs(int way,long long nloc,long long cnt,long long ntime){}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);
    int c,t; std::cin>>c>>t;
    while(t--){
        int n,q; std::cin>>n>>q;
        std::memset(num,0,sizeof num);
        std::memset(location,0,sizeof location);
        std::memset(vis,false,sizeof vis);
        for(int i=1;i<=n;i++){
            std::cin>>num[i];
        }
        for(int i=1;i<=n;i++){
            std::cin>>location[i];
        }
        while(q--){
            std::cin>>attack>>sloc>>last_time;
            int speed=1;
            //int now=*std::lower_bound(location+1,location+1+n,sloc);
            while(last_time>0){
                ll nextxia=sloc+speed;
                ll target=num[nextxia];
                last_time-=std::abs(location[nextxia]-sloc);
                if(nextxia<0 || nextxia >n){
                    break;
                }
                if(last_time>=0){
                    sloc=nextxia;
                }else{
                    break;
                }
                if(attack>=target && vis[nextxia]==false){
                    attack+=target;
                    vis[nextxia]=true;
                }else{
                    speed=-speed;
                }
            //std::cout<<last_time<<' '<<nextxia<<' '
            }
            std::cout<<attack<<'\n';
        }
    }
    return 0;
}
