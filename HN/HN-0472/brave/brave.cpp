#include<bits/stdc++.h>
#define int long long
#define debug(x) cerr<<"[DEBUG]:On line "<<__LINE__<<","<<#x<<"="<<x<<endl;
#define rag(i,l,r) for(i=(l);i<=(r);i++)
#define reg(i,r,l) for(i=(r);i>=(l);i--)
#define irag(i,l,r) for(int i=(l);i<=(r);i++)
#define ireg(i,r,l) for(int i=(r);i>=(l);i--)
#define cycle(n) for(int ___=1;___<=(n);___++)
using namespace std;
template<typename x>x maxx(x a){return a;}
template<typename x,typename y>x maxx(x a,y b){return a<b?b:a;}
template<typename x,typename y,typename...z>x maxx(x a,y b,z...c){return maxx(maxx(a,b),c...);}
template<typename x>x minn(x a){return a;}
template<typename x,typename y>x minn(x a,y b){return a<b?a:b;}
template<typename x,typename y,typename...z>x minn(x a,y b,z...c){return minn(minn(a,b),c...);}
const int TMXO_n=5e5+100,inf=1e9+1;
int C,T,n,i,p,b,y,r,nowp,newp;bool v;
struct node{int a,x,l,r;}mon[TMXO_n];
void csh(int n){
    irag(i,0,n+1)mon[i].l=i-1,mon[i].r=i+1;
    mon[0].l=0,mon[n+1].r=n+1;
}
void dlt(int x){
    mon[mon[x].l].r=mon[x].r;
    mon[mon[x].r].l=mon[x].l;
}
int bs(int x){
    int l=0,r=n+1,ans;
    while(l<=r){
        int mid=(l+r)>>1;
        if(mon[mid].x<x)ans=mid,r=mid-1;
        else l=mid+1;
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    std::ios::sync_with_stdio(false);
    cin.tie(),cout.tie();
    cin>>C>>T;
    cycle(T){
        cin>>n>>p;
        rag(i,1,n)cin>>mon[i].a;
        rag(i,1,n)cin>>mon[i].x;
        mon[0].x=-inf,mon[n+1].x=inf;
        rag(i,1,n){
            cin>>b>>y>>r;
            csh(n);
            nowp=bs(y),b=true;
            while(r>0){
                if(b){
                    newp=mon[nowp].r;
                    if(newp>n)break;
                    if(b>=mon[newp].a)b+=mon[newp].a,dlt(newp);
                    else b=false;
                    r-=mon[newp].x-mon[nowp].x;
                }else{
                    newp=mon[nowp].l;
                    if(newp<1)break;
                    if(b>=mon[newp].a)b+=mon[newp].a,dlt(newp);
                    else b=true;
                    r-=mon[nowp].x-mon[newp].x;
                }
                nowp=newp;
            }
            cout<<y<<endl;
        }
    }
    return 0;
}//freopen!!!!!