#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,ans,x;
long long gcccd(long long A,long long B){
    if(A==0) return B;
    if(B==0) return A;
    if(A==B) return A;
    if(A>B) return gcccd(B,A%B);
    if(B>A) return gcccd(A,B%A);
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%d%d",&c,&t);
    for(int Tasd=1;Tasd<=t;Tasd++){
        scanf("%lld%lld",&a,&b);
        ans=0LL;
        if(b>a) swap(a,b);
        long long k=a-b,maybeX;
        if(k==0) x=1;
        else x=k;
        bool flag=true;
        for(maybeX=1;maybeX*maybeX<=k;maybeX++){
            if(k%maybeX==0){
                if(maybeX>=b) {
                    x=min(maybeX,x);
                    flag=false;
                }
                if(k/maybeX>=b) {
                    x=min(k/maybeX,x);
                    flag=false;
                }
            }
        }
        x=(x-a%x)%x;
        ans=(a+x)*(b+x)/gcccd(a+x,b+x);
        printf("%lld\n",ans);
    }
    return 0;
}
/*
bushi
wei4shen2me0bu4neng2da3zhong1wen2a0
int mian()
froepen
RP++
09:33 Ale0quan2bu4yang4li4 AC!(maybe)
*/
