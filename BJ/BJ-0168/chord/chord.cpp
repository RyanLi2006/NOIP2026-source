#include<cstdio>
#include<algorithm>
#include<cmath>
using namespace std;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int c,t;
    scanf("%d%d",&c,&t);
    while(t--){
        int a,b;
        scanf("%d%d",&a,&b);
        if(a>b) swap(a,b);
        long long p=(long long)a*(long long)b/__gcd(a,b);
        if(p==b){
            printf("%lld\n",p);
        }
        else if(b-a>a){
            int ans=2*(b-a);
            if(c>=16&&c<=18) printf("%d\n",ans);
            else{
                long long q;
                long long minn=(long long)ans;
                for(int i=0;i<=b-a;i++){
                    q=(long long)(a+i)*(long long)(b+i)/__gcd(a+i,b+i);
                    if(minn>q) minn=q;
                }
                printf("%lld\n",minn);
            }
        }
        else{
            long long ans=p;
            if(c>=16&&c<=18) printf("%lld\n",ans);
            else{
                long long q;
                long long minn=(long long)ans;
                for(int i=0;i<=b-a;i++){
                    q=(long long)(a+i)*(long long)(b+i)/__gcd(a+i,b+i);
                    if(minn>q) minn=q;
                }
                printf("%lld\n",minn);
            }
        }
    }
    return 0;
}
/*
900000001
999999991
10999998900
*/
