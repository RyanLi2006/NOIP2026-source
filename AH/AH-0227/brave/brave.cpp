#include <bits/stdc++.h>
using namespace std;

long long c, t;
long long n, q, k=1, T=1;
struct monster{
    long long a;//怪物伤害
    long long x;//怪物位置
}m[500005];
long long b;//勇者伤害
long long y;//勇者位置
long long r;//挑战时长
long long ans[5005][50005],num[500005];


inline long long read(){
    long long x=0, f=1, ch=getchar();
    while(ch<'0' || ch>'9'){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(ch>='0' && ch<='9'){
        x=x*10+ch-'0';
        ch=getchar();
    }
    return x*f;
}

int main(){
    freopen("brave2.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(), t=read();
    for(int i=1; i<=t; i++){
        n=read(), q=read();
        for(int j=1;j<=n;j++) m[j].a=read();
        for(int j=1;j<=n;j++) m[j].x=read();

        for(int p=1;p<=q;p++) {
            b=read(), y=read(), r=read();
            if(y>m[n].x) {
                ans[i][p]=b;
                continue;
            }
            for(int l=1;l<=n;l++) num[l]=m[l].a;
            if(m[1].x>=y)
                k=1;
            else for(int j=1;j<=n;j++) if(m[j].x>y && m[j-1].x<=y) {k=j;break;}
            while(r>=0 && (k>=1 && k<=n)){
                r-=((m[k].x>y)?(m[k].x-y):(y-m[k].x)),y=m[k].x;
                if(r<0 || (k<1 || k>n)) break;
                if(num[k]<=b) b+=num[k],num[k]=0,k+=T;
                else T*=-1;
            }
            ans[i][p]=b;
        }
    }
    for(int i=1; i<=t; i++){
        for(int j=1; j<=q; j++)
            cout<<ans[i][j]<<' ';
        cout<<endl;
    }
    return 0;
}
