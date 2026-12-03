#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,ch,cnt,y[40005];
long long gd(int x,int y){
    if(y==0)
        return x;
    return gd(y,x%y);
}
void f(){
    memset(y,0,sizeof(y));
    cnt=0;
    scanf("%lld%lld",&a,&b);
    if(a>b)
        swap(a,b);
    if(a==b){
        printf("%lld\n",a);
        return;
    }
    ch=b-a;
    if(ch>a){
        for(int i=1;i*i<=ch;i++){
            if(ch%i==0){
                cnt++;
                y[cnt]=i;
                if(ch/i!=i){
                    cnt++;
                    y[cnt]=ch/i;
                }
            }
        }
        sort(y+1,y+cnt+1);
        for(int i=1;i<=cnt;i++){
            if(y[i]>=a){
                b+=y[i]-a;
                a=y[i];
                printf("%lld\n",a/gd(b,a)*b);
                return;
            }
        }
    }
    else{
        if(a%ch==0){
            printf("%lld\n",a/gd(b,a)*b);
            return;
        }
        long long ad=(a/ch+1)*ch-a;
        a+=ad;
        b+=ad;
        printf("%lld\n",a/gd(b,a)*b);
    }
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    scanf("%lld%lld",&c,&t);
    while(t--)
        f();
    return 0;
}
