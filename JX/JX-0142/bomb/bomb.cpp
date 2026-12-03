#include"iostream"
#include"cmath"
#include"ctime"
int main(){
    int c,t; std::cin>>c>>t;
    std::srand(std::time(0));
    while(t--){
        int n,q; std::cin>>n>>q;
        for(int i=0;i<n;i++){
            int a,b; std::cin>>a>>b;
        }
        for(int i=0;i<n-1;i++){
            int x,y; std::cin>>x>>y;
        }
        for(int i=0;i<q;i++){
            int w,r; std::cin>>w>>r;
            std::cout<<std::rand()%1000000007<<' ';
        }
    }
    return 0;
}
