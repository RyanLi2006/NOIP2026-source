#include <bits/stdc++.h>
#define int long long
#define MOD 1000000007
//#define DEBUG_DEBUG  //提交之前先删掉这行
using namespace std;
int read(){
    char c;
    int value=0,p=1;
    c = getchar_unlocked();
    while(c!='-'&&(!(c>=48&&c<=57)))c = getchar_unlocked();
    if(c=='-'){p*=-1;c=getchar_unlocked();}
    do{
        value = (value<<3)+(value<<1)+(c-48);
        c = getchar_unlocked();
    }while(c>=48&&c<=57);
    return value*p;
}
void write(int N){
    char FU[40];
    int d=1;
    while(N){
        FU[d++]=N%10+48;
        N /= 10;
    }
    for(int i = d-1;i > 0;--i){
        putchar_unlocked(FU[i]);
    }
    putchar_unlocked(10);
}
int P(int a,int b){
    int ans=0;
    while(b){
        if(b&1)ans += a;
        a <<= 1,b >>= 1;
        a %= MOD;
        ans %= MOD;
    }
    return ans;
}
int c,t,n,p,a[5006];
int main(){
    #ifndef DEBUG_DEBUG
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    #endif // DEBUG_DEBUG
    c = read(),t = read();
    while(t--){
        n = read(),p = read();
        for(int i = 1;i <= n;++i)a[i]=read();
        if(n==1){
            if(a[1]==1)write(p);
            if(a[1]==0)write(p+1);
        }else if(n==2){
            if(a[1]==0&&a[2]==0)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==1)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==0)write((p+P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==1)write((P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==2)write((P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==0)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==1)write((P(p,2)+2*P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==2)write((P(p,2)+P(p,3)+P(p,4))%MOD);
        }else if(n<=6){
            /*if(a[1]==0&&a[2]==0&&a[3]==0)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==0&&a[3]==1)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==0&&a[3]==2)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==0&&a[3]==3)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==1&&a[3]==0)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==1&&a[3]==1)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==1&&a[3]==2)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==1&&a[3]==3)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==2&&a[3]==0)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==2&&a[3]==1)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==2&&a[3]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==2&&a[3]==3)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==3&&a[3]==0)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==3&&a[3]==1)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==3&&a[3]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==0&&a[2]==3&&a[3]==3)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==0&&a[3]==0)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==0&&a[3]==1)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==0&&a[3]==2)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==0&&a[3]==3)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==1&&a[3]==0)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==1&&a[3]==1)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==1&&a[3]==2)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==1&&a[3]==3)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==2&&a[3]==0)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==2&&a[3]==1)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==2&&a[3]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==2&&a[3]==3)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==3&&a[3]==0)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==3&&a[3]==1)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==3&&a[3]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==1&&a[2]==3&&a[3]==3)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==0&&a[3]==0)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==0&&a[3]==1)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==0&&a[3]==2)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==0&&a[3]==3)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==1&&a[3]==0)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==1&&a[3]==1)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==1&&a[3]==2)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==1&&a[3]==3)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==2&&a[3]==0)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==2&&a[3]==1)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==2&&a[3]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==2&&a[3]==3)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==3&&a[3]==0)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==3&&a[3]==1)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==3&&a[3]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==2&&a[2]==3&&a[3]==3)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==0&&a[3]==0)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==0&&a[3]==1)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==0&&a[3]==2)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==0&&a[3]==3)write((1+p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==1&&a[3]==0)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==1&&a[3]==1)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==1&&a[3]==2)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==1&&a[3]==3)write((p+2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==2&&a[3]==0)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==2&&a[3]==1)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==2&&a[3]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==2&&a[3]==3)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==3&&a[3]==0)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==3&&a[3]==1)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==3&&a[3]==2)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);
            if(a[1]==3&&a[2]==3&&a[3]==3)write((2*P(p,2)+P(p,3)+P(p,4))%MOD);*/

        }
    }
    //本来想打表的，时间只剩下90分钟了，不太够了，放弃。 11:30
    //我打算试试打个暴力出来。也许是n^n量级的。        11:32
    //我可以打打特性B的表。等我好消息。               11:35
    //算了不做了。100+36+0+0。走开。                11:37
    return 0;
}
