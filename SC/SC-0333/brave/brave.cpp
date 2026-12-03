#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N =6e5+5;
int c,t,n,q;
int lc[N],rc[N];
//lc 为向左的差分数组,rc反之
int s[N];
struct mon{
    int x,a;
}mo[N];
int getp(int x){
    if(mo[1].x > x) return 0;
    if(mo[n].x < x) return n;
    for(int i=1;i<=n;i++){
        if(mo[i].x <= x && x<mo[i+1].x) return i;
    }
}
int stl[N][50],str[N][50];
void build(){
    int lg = log2(n);
    for(int i=1;i<=lg;i++){
        for(int j=1;j<=n;j++){
            if(((j+1<<i-1)-1) > n) continue;
            str[j][i] = max(str[j][i-1],str[j+(1<<i-1)][i-1]);
            stl[j][i] = max(stl[j][i-1],stl[j+(1<<i-1)][i-1]);
        }
    }
}
int query(int l,int r,int opt){ // 0为左 1为右
    if(l>r) swap(l,r);
    int lenth=r-l+1;int lg = log2(lenth);
    if(l==r) return (opt==0)?rc[l]:lc[l];
    if(opt == 1) return max(str[l][lg],str[r-(1<<lg-1)][lg]);
    return max(stl[l][lg],stl[r-(1<<lg-1)][lg]);
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        cin>>n>>q;
        for(int i=1;i<=n;i++) cin>>mo[i].a;
        for(int i=1;i<=n;i++) cin>>mo[i].x;
        sort(mo+1,mo+1+n,[](const mon &a,const mon &b)->bool{
            return a.x < b.x;
        });
        mo[0].a=mo[0].x=LONG_LONG_MAX;
        mo[n+1].a=mo[n+1].x=LONG_LONG_MAX;
        int b,y,r;
        while(q--){
            // read(b),read(y),read(r);
            cin>>b>>y>>r;
            //攻击力，坐标，时间
            int le,ri,now=y;
            le = getp(y);// le表示左边还没打的怪物，ri表示右边还没打的怪物
            ri=le+1;
            // cout<<le<<" "<<now<<" "<<ri<<"\n";
            int tr=1;
            while(r > 0){
                // if(ri==n+1 || le==0) break;
                if(tr==1){//正方向
                    // cout<<"tr=1:";
                    if(ri>n) break;
                    for(int i=ri;i<=n;i++){
                        if(ri>n) break;
                        if(r < mo[i].x - now){
                            goto f;
                        }
                        // cout<<"i="<<i<<" ";
                        r-= mo[i].x-now;now=mo[i].x;
                        if(mo[i].a <= b){
                            b += mo[i].a;
                            ri++;
                        }else{
                            tr=0;break;
                        }
                    }
                }else{//向左
                    if(le < 0) break;
                    for(int i=le;i>=1;i--){
                        if(le < 0) break;
                        if(r < now - mo[i].x){
                            goto f;
                        }
                        r -= now-mo[i].x;now=mo[i].x;
                        if(mo[i].a <= b){
                            b+=mo[i].a;
                            le--;
                        }else{
                            tr=1;break;
                        }
                    }
                }
            }
            f :
                ;
            cout<<b<<" ";
        }puts("");
    }
    return 0;
}
//初觉冬意始望春，怎料此生不见梅
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/  
