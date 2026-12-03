#include<bits/stdc++.h>
using namespace std;

long long c,t,n,q;
long long mp[1145140],a[1145140],x[1145140],v[1145140];

//1-9AC,10-25TLE,36pts
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
//    while(!mp.empty()){
//        mp.erase(mp.begin())
//    }
    scanf("%lld%lld",&c,&t);
    while(t--){
        scanf("%lld%lld",&n,&q);
        for(int i=1;i<=n;i++){
            scanf("%lld",&mp[i]);
        }
        for(int i=1;i<=n;i++){
            scanf("%lld",&x[i]);
        }
        for(int j=1;j<=q;j++){
            for(int i=1;i<=n;i++){
                a[i]=mp[i];
                v[i]=0;
            }
            long long atk,y,p,r,d=1;//d=-1:left,d=1:right
            scanf("%lld%lld%lld",&atk,&y,&r);
            for(p=1;p<=n+1;p++){
                if(x[p]>=y){
                    r-=x[p]-y;
                    break;
                }
            }
//            printf("[test]p=%lld,r=%lld\n",p,r);
            //v:上一次来到此处时攻击力（判断是否无限往返）,+atk:第一次,-atk:第二次,再次遇到退出
            while(r>=0){
//                printf("[test]tick atk=%lld,p=%lld,r=%lld\n",atk,p,r);
                if(p>n||p<1){
                    break;
                }
                if(abs(v[p])!=atk){
                    v[p]=atk;
                }else{
                    if(v[p]==atk) v[p]=0-atk;
                    else break;//无限往返
                }
                if(atk>=a[p]){
                    atk+=a[p];
                    a[p]=0;
                    r-=abs(x[p]-x[p+d]);
                    p+=d;
                }else{
                    if(d==1) d=-1;
                    else d=1;
                    r-=abs(x[p]-x[p+d]);
                    p+=d;
                }
            }
//            printf("[test]endtick atk=%lld,p=%lld,r=%lld\n",atk,p,r);
            printf("%lld ",atk);
        }
        printf("\n");
    }
    return 0;
}
//凑字数到2026bit........................................
