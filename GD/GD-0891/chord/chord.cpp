
#include<bits/stdc++.h>
using namespace std;
const int maxn=31700;
bool is_prime[maxn];
vector<int>prime;
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    //用long long
    int c,T,p=3;scanf("%d %d",&c,&T);
    long long a,b,d;long long curr,m,A,B,best;
    //找质数

    //task 4&6
    bool flag;
    prime.reserve(4e3);prime.push_back(2);
    for(int i=0;i<prime.size()&&p<maxn;i++,p++){
        curr=prime[i];
        while(curr<maxn){
            is_prime[curr]=true;
            curr+=prime[i];
        }
        while(p<maxn&&is_prime[p])p++;
        if(p<maxn)prime.push_back(p);
    }

    while(T--){
        scanf("%lld %lld",&a,&b);
        if(a==b){
            printf("%lld\n",a);
        }
        else {        
            if(a<b)swap(a,b);
            d=a-b;
            if(d==1){
                printf("%lld\n",b*(b+1));
                continue;
            }
            if(b<=d){
                for(int i=b;i<=d;i++){
                    if(d%i==0){
                        m=i;
                        printf("%lld\n",m+d);
                        break;
                    }
                }
            }
            else {
                if(d==1){
                    printf("%lld\n",b*(d+b));
                    continue;
                }
                //if(d<=1e4){
                    best=a*b;
                    for(m=b;m<=b+d;m++){
                        best=min(best,(m*m+d*m)/__gcd(d,m));
                    }
                    printf("%lld\n",best);
                    continue;
                //}
                //m=2d:6*d
                // flag=true;
                // for(int i=0;flag&&i<prime.size();i++){
                //     if(d%prime[i]==0){
                //         flag=false;
                //         long long Max=d/prime[i];
                //         printf("%lld\n",(Max+b-1)/Max*(d+b));
                //     }
                // }
                // if(flag)printf("%lld\n",b*(d+b));
            }

        }

    }
//a>b
    // 9:47s
    // 3:04完成最终思路
    //2:43编写完成,预计2：33完成debug
    fclose(stdin);fclose(stdout);
}