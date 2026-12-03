#include<bits/stdc++.h>
using namespace std;
using i64=long long;
const int N=5e5+5,Q=6e5+5;
int n,q,a[N],x[N];
i64 s[N],st1[20][N],st2[20][N];
void Work(){
    cin>>n>>q;
    for(int i=1;i<=n;++i){
        cin>>a[i],s[i]=s[i-1]+a[i];
        st1[0][i]=a[i]-s[i-1];
        st2[0][i]=a[i]+s[i];
    }
    for(int i=1;i<=n;++i) cin>>x[i];
    for(int k=1,l;(l=1<<k)<=n;++k)
        for(int i=1;i+l-1<=n;++i){
            st1[k][i]=max(st1[k-1][i],st1[k-1][i+(l>>1)]);
            st2[k][i]=max(st2[k-1][i],st2[k-1][i+(l>>1)]);
        }
    for(int i=1;i<=q;++i){
        i64 b,step;
        int y;
        cin>>b>>y>>step;
        int l=upper_bound(x+1,x+n+1,y)-x,r=l-1;
        auto JumpR=[&](){
            bool moved=0;
            for(int i=__lg(n-r+1);i>=0;--i){
                if(r+(1<<i)>n) continue;
                if(x[r+(1<<i)]-y<=step&&st1[i][r+1]<=b-s[r]){
                    moved=1;
                    b+=s[r+(1<<i)]-s[r];
                    r+=(1<<i),step-=x[r]-y,y=x[r];
                }
            }
            if(r<n) step-=x[r+1]-y,y=x[r+1];
            else step=-1;
            return moved;
        };
        auto JumpL=[&](){
            bool moved=0;
            for(int i=__lg(l);i>=0;--i){
                if(l-(1<<i)<1) continue;
                if(y-x[l-(1<<i)]<=step&&st2[i][l-(1<<i)]<=b+s[l-1]){
                    moved=1;
                    b+=s[l-1]-s[l-(1<<i)-1];
                    l-=(1<<i),step-=y-x[l],y=x[l];
                }
            }
            if(l>1) step-=y-x[l-1],y=x[l-1];
            else step=-1;
            return moved;
        };
        bool last=JumpR();
        while(1){
            if(r==n) break;
            if(JumpL()) last=1;
            else{
                if(!last) break;
                last=0;
            }
            if(l==1) break;
            if(JumpR()) last=1;
            else{
                if(!last) break;
                last=0;
            }
        }
        printf("%lld%c",b," \n"[i==q]);
    }
}
int main(){
    freopen("brave.in","r",stdin),freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0),cin.tie(0);
    int sid,T;
    cin>>sid>>T;
    while(T--) Work();
    fclose(stdin),fclose(stdout);
    return 0;
}