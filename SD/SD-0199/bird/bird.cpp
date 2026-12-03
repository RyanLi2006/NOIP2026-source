#include<bits/stdc++.h>
using namespace std;
//#define ub upper_bound
using g=unsigned;// long long;
constexpr g md=1000'000'007;
g c,t,n,q,l,x,r,o,f[32768],F[32768],d[501][501*501];
void rd(g&x){
//    cin>>x;
char c=getchar();x=0;
while(c<'0'||c>'9'){c=getchar();}
while(c>='0'&&c<='9'){x=x*10+(c&15);c=getchar();}
return;
}
void ou(g x){
//    if(q>0)cout<<x<<' ';
//    else cout<<x<<'\n';//<<' ';
    printf("%u\n",x);
return;
}
g ps(const vector<g>&z){
g x=0;
for(const g&i:z)x+=i;
return 1ull*F[x>>15]*f[x&32767]%md;
}
g pw(g x){
return 1ull*F[x>>15]*f[x&32767]%md;
}
mt19937 rg(54642);
int main(){
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
//    ios::sync_with_stdio(0);
//    cin.tie(0);
    rd(c);rd(t);
    while(t--){
        rd(n);rd(q);
        f[0]=F[0]=1;
        for(g i=1;i<32768;++i){
            f[i]=1ull*f[i-1]*q%md;
        }
        o=1ull*f[32767]*q%md;
        for(g i=1;i<32768;++i){
            F[i]=1ull*F[i-1]*o%md;
        }
        o=0;
        vector<g>a(n),z,c;
        set<vector<g>>s;
        uniform_int_distribution<g>rn(0,n-1);
        for(g&i:a)rd(i);
                s.insert(a);
            for(g H=0;H<300;++H){
                z=a;
                for(g K=0;K<300;++K){
                    l=rn(rg);x=rn(rg);r=rn(rg);
                    if(l>x)swap(l,x);
                    if(x>r)swap(x,r);
                    if(l>x)swap(l,x);
    //                if(l>x||x>r||l>r)return 1;
                    for(g i=l;i<=r;++i){z[i]=x+1;}
//                    for(const g&i:z)if(i==0){
                            s.insert(z);
//                    break;}
                }
            }
//        memset(d,0,sizeof d);
//        for(g j=1;j<=n*n;++j){d[0][j]=1;}////n**3
//        for(g i=1;i<=n;++i){d[i][0]=1;}
//        for(g i=1;i<=n;++i){
//            for(g j=i;j<=n*n;++j){
//                d[i][j]+=d[i][j-1];
//                d[i][j]%=md;
//                d[i][j]+=d[i-1][j-1];
//                d[i][j]%=md;
//                d[i][j]+=md;
//                d[i][j]-=(j>n?d[i-1][j-n-1]:0);
//                d[i][j]%=md;
//            }
//        }
//            for(g j=n;j<=n*n;++j){o+=pw(j)*(d[n][j]-d[n][j-1]);o%=md;}
        for(const auto&z:s){o+=ps(z);o%=md;}
        ou(o);
    }
    return 0;
}
