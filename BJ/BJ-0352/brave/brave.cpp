#include <bits/stdc++.h>
#define int long long
//#define DEBUG_DEBUG  //提交之前先删掉这行
using namespace std;
int c,t;
int n,q,b,y,r;
struct Boss{
    int a,vl,vr,pos,beat;
    //魔物的攻击力，魔物离上一个/下一个魔物的距离，魔物本身的坐标，魔物是否在本轮被打败
}level[500007];
void debug_out(){
    cout << "now let\'s look at the level.dat\n";
    printf("n:%lld q:%lld\n",n,q);
    for(int i = 0;i <= n+1;++i){
        printf("%lld-th:\nDMG:%lld\tDISTANCE FROM LAST ONE:%lld\nPOS:%lld\tDISTANCE TO NEXT ONE:%lld\n",i,level[i].a,level[i].vl,level[i].pos,level[i].vr);
    }
    cout << endl;
}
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
    putchar_unlocked(32);
}
signed main(){
    #ifndef DEBUG_DEBUG
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    #endif // DEBUG_DEBUG
    c = read(),t = read();
    while(t--){
        n = read(),q = read();
        for(int i = 1;i <= n;++i){
            level[i].a = read();
            level[i].beat = 0;
        }
        level[0].a=0;
        level[n+1].a=0;
        level[0].pos=-3e15;
        level[n+1].pos=3e15;
        for(int i = 1;i <= n;++i){
            level[i].pos = read();
            level[i-1].vr = level[i].vl = level[i].pos-level[i-1].pos;
        }
        level[n].vr = level[n+1].pos-level[n].pos;
        //debug_out();
        for(int i = 1;i <= q;++i){//要用i存本轮被击败的
            b = read(),y = read(),r = read();
            int LEFT=0,RIGHT=n+1,MID;//二分法找初始位置
            while(LEFT<RIGHT){
                MID=(LEFT+RIGHT)/2;
                if(y<level[MID].pos)RIGHT=MID-1;
                else LEFT=MID+1;
            }
            if(level[LEFT].pos<y)++LEFT;
            //cout << "TIME=" << r << '\n' << "DISTANCE=" << level[LEFT].pos << '-' << y << '\n';
            //cout << " -$- LEFT=" << LEFT << " -$- ";
            if(r<level[LEFT].pos-y){//先帝创业未开始而中道崩殂
                write(b);
                continue;
            }
            r -= level[LEFT].pos-y;
            int dis=1,now=LEFT,lose=0;//dis:1右 -1左 lose:输两次意味着原地打转
            while(1){
                if(level[now].beat==i){//不战而胜

                }else if(level[now].a<=b){//打赢了
                    lose = 0;
                    level[now].beat=i;
                    b += level[now].a;
                }else{
                    ++lose;
                    dis *= -1;
                }
                if(lose == 2){
                    write(b);
                    break;
                }
                if(dis==1){
                    if(level[now].vr > r){//走不动了
                        write(b);
                        break;
                    }
                    r -= level[now].vr;
                    ++now;
                }else{
                    if(level[now].vl > r){//走不动了
                        write(b);
                        break;
                    }
                    r -= level[now].vl;
                    --now;
                }
            }
        }
        putchar_unlocked(10);
    }
    //debug_out();
    return 0;
}
