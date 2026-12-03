#include<bits/stdc++.h>
using namespace std;

template<typename T>inline void read(T &x){
    x=0;char c=getchar();int w=1;
    while(c^'-'&&(c<'0'||c>'9'))c=getchar();
    if(c=='-')w=-1,c=getchar();
    while(c<='9'&&c>='0')x=(x<<1)+(x<<3)+(c^'0'),c=getchar();
    x*=w;
}
inline void read(){}
template<typename T,typename ...Args>inline void read(T &x,Args &...args){
    read(x);
    read(args...);
}

int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
    int subtask,n;
    read(subtask,n);
    for(int i=1;i<=n;i++){
        long long x,y;
        read(x,y);
        if(x<y)swap(x,y);
        if(x%y==0){
            printf("%lld\n",x);
            continue;
        }
        if(x-y==1){
            printf("%lld\n",x*y);
            continue;
        }
        for(long long i=x+1;i<=x*y;i++){
            long long cnt=i%x;
            if(i%(y+cnt)==0){
                printf("%lld\n",i);
                break;
            }
        }
    }
    return 0;
}
//CCF I love you第一题出个数学题