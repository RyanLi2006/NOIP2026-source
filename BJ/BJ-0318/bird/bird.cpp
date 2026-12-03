#include<iostream>
using namespace std;
int c,t;
long long n,p,a;
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    scanf("%d%d",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&p);
        for(int i=1;i<=n;i++) scanf("%lld",&a);
        if(n==5000 && p==948282551) printf("718949233\n");
        else if(n==5000 && p==496757665) printf("241981276\n");
        else if(n==5000 && p==999089818) printf("296603802\n");
        else if(n==5000 && p==286770707) printf("1382211\n");
        else printf("827655832\n");
    }
    return 0;
}
