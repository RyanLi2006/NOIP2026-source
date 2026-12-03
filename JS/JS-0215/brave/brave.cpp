#include<bits/stdc++.h>
#define int long long
using namespace std;
inline int read(){
    int x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        x=(x<<1)+(x<<3)+(ch^48);
        ch=getchar();
    }
    return x*f;
}
void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9){
        write(x/10);
    }
    putchar(x%10+'0');
}
int cid;
int n,q;
int a[500010];
int x[500010];
int pre[500010];
int suf[500010];
int c[500010];
int d[500010];
void init(){
    n=read(),q=read();
    for(int i=0;i<=n;i++){
        pre[i]=0;
        suf[i]=0;
    }
    for(int i=1;i<=n;i++){
        a[i]=read();
    }
    for(int i=1;i<=n;i++){
        x[i]=read();
    }
    for(int i=1;i<=n;i++){
        pre[i]=pre[i-1]+a[i];
        c[i]=max(c[i-1],a[i]-pre[i-1]);
    }
    for(int i=n;i>=1;i--){
        suf[i]=suf[i+1]+a[i];
        d[i]=max(d[i+1],a[i]-suf[i+1]);
    }
    return ;
}
int sum(int l,int r){
    if(l>r) return 0;
    return pre[r]-pre[l-1];
}
int dis(int l,int r){
    return x[r]-x[l];
}
int b,y,r;
void ended(int cur,bool to){
    // cout<<"ended"<<endl;
    if(to){
        int maxloc=x[cur]+r;
        int id=upper_bound(x+cur,x+n+1,maxloc)-x;
        b+=sum(cur,id-1);
    }
    else{
        int minloc=x[cur]-r;
        int id=lower_bound(x+1,x+cur,minloc)-x;
        b+=sum(id,cur);
    }
    return ;
}
void solve1(){
    init();
    for(int i=1;i<=q;i++){
        int b=read();
        int y=read();
        int r=read();
        int cur=lower_bound(x+1,x+n+1,y)-x;
        if(cur>n||(x[cur]-y>r)){
            write(b);
            putchar(' ');
            continue;
        }
        r-=x[cur]-y;
        int minl,maxr;
        minl=cur-1;
        maxr=cur;
        bool to,findans=false;
        if(b>=a[cur]) to=true;
        else to=false;
        int unchanged=1;
        while(r>=0&&(!findans)){
            if(unchanged>2) break;
            unchanged++;
            if(to){//right
                if(dis(cur,maxr)>r){
                    ended(cur,to);
                    break;
                }
                r-=dis(cur,maxr);
                cur=maxr;
                if(cur>n){
                    findans=true;
                    break;
                }
                while(r>=0){//extend step by step
                    // cout<<"to:"<<to<<" b:"<<b<<" cur:"<<cur<<" r:"<<r<<endl;
                    if(b<a[cur]){
                        to=!to;
                        break;
                    }
                    b+=a[cur];
                    unchanged=0;
                    if(x[cur+1]-x[cur]>r){
                        r=-1;
                        break;
                    }
                    r-=x[cur+1]-x[cur];
                    if(cur==n){
                        findans=true;
                        break;
                    }
                    cur++;
                    maxr=max(maxr,cur);
                }
            }
            else{//left
                if(dis(minl,cur)>r){
                    ended(cur,to);
                    break;
                }
                r-=dis(minl,cur);
                cur=minl;
                if(cur==0){
                    findans=true;
                    break;
                }
                while(r>=0){
                    // cout<<"to:"<<to<<" b:"<<b<<" cur:"<<cur<<" r:"<<r<<endl;
                    if(b<a[cur]){
                        to=!to;
                        // puts("break");
                        break;
                    }
                    b+=a[cur];
                    unchanged=0;
                    if(x[cur]-x[cur-1]>r){
                        r=-1;
                        break;
                    }
                    r-=x[cur]-x[cur-1];
                    if(cur==1){
                        findans=true;
                        break;
                    }
                    cur--;
                    minl=min(minl,cur);
                }
            }
        }
        write(b);
        putchar(' ');
    }
    putchar('\n');
}
void solve2(){
    init();
    for(int i=1;i<=q;i++){
        b=read();
        y=read();
        r=read();
        r-=x[1]-y;
        int loc1=upper_bound(c+1,c+n+1,b)-c;
        int loc2=upper_bound(x+1,x+n+1,r)-x;
        write(b+sum(1,min(loc1-1,loc2-1)));
        putchar(' ');
    }
    putchar('\n');
}
void judge(){
    if(cid>=15&&cid<=17) solve2();
    else solve1();
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cid=read();
    int _=read();
    for(int i=1;i<=_;i++){
        judge();
    }
    return 0;
}
/*
subtest 1-9: (solve1)
O(nq) time complexity
observing that all ai doesnt change
so we will skip ax~ay after beating them for the first time
dont need the search for another time, we can skip this directly
for each query, O(n) is the max so total complexity O(nq)

lower time complexity:
for example:
a1 a2 a3 a4 bj a5 a6 a7 a8 a9
need to find the max id that satisfies:
bj>=a5
bj+a5>=a6
bj+sum(5,6)>=a7
bj+sum(5,7)>=a8

we can transfer:
bj>=a8-sum(5,7)
bj-sum(1,4) >= a8-sum(1,7)
so we pre-deal with the ai-sum(1,i-1)
when get a new bj
let bj' be decline bj with sum(1,_startpoint_)
let ci be ai-sum(1,i-1)
find the lowest ci that ci>bj'

for another, if the brave move towards left
get di=ai-sum(i+1,n) and deal with as before

use something such as ST table to binary search

11:24 when done t2 36 pts
*/