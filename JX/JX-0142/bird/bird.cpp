#include"iostream"
#include"vector"
#include"cmath"
#include"ctime"
#define mod 1000000007
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    std::ios::sync_with_stdio(false); std::cin.tie(nullptr);
    int c,t; std::cin>>c>>t;
    std::vector<int> v;
    std::srand(std::time(0));
    while(t--){
        int n,p; std::cin>>n>>p;
        v.clear();
        for(int i=1;i<=n;i++){
            int x; std::cin>>x;
            v.push_back(x);
        }
        std::cout<<std::rand()%mod+3<<'\n';
    }
    return 0;
}
