#include <bits/stdc++.h>
using namespace std;
typedef long long LL;
int c,n;
LL arr[500005],x[500005],sum[500005],stmax[25][500005],stmin[25][500005];
//0 1 3 5 8 13
//at most log(V) steps.
void init(){
    for (int i=1;i<=n;++i){
        stmax[0][i]=arr[i]+sum[i];
        stmin[0][i]=sum[i-1]-arr[i];
    }
    for (int k=1;k<=20;++k){
        for (int i=1;i<=n-(1<<k)+1;++i){
            stmax[k][i]=max(stmax[k-1][i],stmax[k-1][i+(1<<(k-1))]);
            stmin[k][i]=min(stmin[k-1][i],stmin[k-1][i+(1<<(k-1))]);
        }
    }
    return;
}
LL qmax(int l,int r){return max(stmax[__lg(r-l+1)][l],stmax[__lg(r-l+1)][r-(1<<__lg(r-l+1))+1]);}
LL qmin(int l,int r){return min(stmin[__lg(r-l+1)][l],stmin[__lg(r-l+1)][r-(1<<__lg(r-l+1))+1]);}
int getnxt(LL Ans,int pos,int R){
//
//    S=sum[pos]+visited
//     =sum[r]
//    A(i:l~r)(arr[i]<=(sum[i-1]-S+ans));
//    A(i:l~r)(arr[i]-sum[i-1]<=-S+ans)
//    A(i:l~r)(sum[i-1]-arr[i]>=S-ans)
//
    int l=pos+1,r=n,mid,ans=pos;
    LL tgt=sum[R]-Ans;
    while (l<=r){
        mid=(l+r)>>1;
        if (qmin(pos+1,mid)>=tgt){ans=mid;l=mid+1;}else{r=mid-1;}
    }
    return ans;
}
int getpre(LL Ans,int pos,int L){
//
//    S=sum[pos]-visited
//     =sum[l-1]
//    A(i:l~r)(arr[i]<=(S-sum[i]+ans));
//    A(i:l~r)(arr[i]+sum[i]<=S+ans)
//
    int l=1,r=pos-1,mid,ans=pos;
    LL tgt=sum[L-1]+Ans;
    while (l<=r){
        mid=(l+r)>>1;
        if (qmax(mid,pos-1)<=tgt){ans=mid;r=mid-1;}else{l=mid+1;}
    }
    return ans;
}
LL jump(LL b,LL y,LL R){
    LL ans=b;
    int pos=upper_bound(x+1,x+1+n,y)-x;
    if (pos==n+1){return ans;}
    if (x[pos]>y+R){return ans;}
    R-=x[pos]-y;
    bool s=1;
    int l=pos,r=pos-1;
    bool cornerR=1,cornerL=1,flag=0;
    while (1){
        if (s){
            int can=getnxt(ans,pos,r),ok=upper_bound(x+pos+1,x+1+n,x[pos]+R)-x-1;
            if ((cornerR)&&(arr[pos]>ans)){
                cornerR=0;
                can=pos-1;
                R-=(x[pos]-x[pos-1]);
                if (R<0){
return ans;}
                s=(!s);pos=can;flag=1;
continue;
            }
            cornerR=0;
            if (can>=ok){
                if (ok<r){return ans;}
                ans+=sum[ok]-sum[r];
                return ans;
            }
            if (can<r){
return ans;}
            R-=(x[can+1]-x[pos]);
            ans+=sum[can]-sum[r]+((x[can+1]-x[can])<<1);
            if (R<0){
return ans;
}
            if (can==n){
return ans;
}
            if (can<=r){
return ans;}
            r=can;
            s=(!s);
            pos=can+1;
        }else{
            int can=getpre(ans,pos,l),ok=lower_bound(x+1,x+pos,x[pos]-R)-x;
            if ((cornerL)&&(arr[pos]>ans)){
                cornerL=0;
                can=pos+1;
                R-=(x[pos+1]-x[pos]);
                if (R<0){
return ans;}
                s=(!s);pos=can;
                if (flag){
return ans;}
                continue;
            }
            cornerL=0;
            if (can<=ok){
                if (l<ok){return ans;}
                ans+=sum[l-1]-sum[ok-1];
                return ans;
            }
            if (can>l){
return ans;}
            R-=(x[pos]-x[can])+((x[can]-x[can-1])<<1);
            ans+=sum[l-1]-sum[can-1];
if (R<0){
return ans;
}
            if (can>=l){
return ans;}
            if (can==1){
return ans;
}
            l=can;
            s=(!s);
            pos=can;
        }
    }
    return ans;
}
void solve(){
    int T;LL b,y,r;scanf("%d%d",&n,&T);
    for (int i=1;i<=n;++i){scanf("%lld",arr+i);sum[i]=sum[i-1]+arr[i];}
    for (int i=1;i<=n;++i){scanf("%lld",x+i);}
    x[0]=x[1];x[n+1]=x[n];//corners
    init();
    for (int i=1;i<=T;++i){
        scanf("%lld%lld%lld",&b,&y,&r);
        printf("%lld%c",jump(b,y,r)," \n"[i==T]);
    }
    return;
}
set< pair<int,int> > target;
set< pair<int,int> >::iterator it;
LL jump_2(LL b,LL y,LL R){
    target.clear();
    for (int i=1;i<=n;++i){target.insert({x[i],i});}
    LL cur=y,ans=b;bool dir=1,flag1=1,flag2=1;
    while (flag1||flag2){
        if (target.empty()){return ans;}
        if (dir){
            flag1=0;
            it=target.lower_bound({y,0});
            if (it==target.end()){return ans;}
            if (((it->first)-cur)>R){return ans;}
            R-=((it->first)-cur);cur=it->first;
            if (arr[it->second]<=ans){flag1=flag2=1;ans+=arr[it->second];target.erase(it);}else{dir=0;}
        }else{
            flag2=0;
            it=target.upper_bound({y,-1});
            if (it==target.begin()){return ans;}
            --it;
            if ((cur-(it->first))>R){return ans;}
            R-=(cur-(it->first));cur=it->first;
            if (arr[it->second]<=ans){flag1=flag2=1;ans+=arr[it->second];target.erase(it);}else{dir=1;}
        }
    }
    return ans;
}
void solve_2(){
    int T;LL b,y,r;scanf("%d%d",&n,&T);
    for (int i=1;i<=n;++i){scanf("%lld",arr+i);sum[i]=sum[i-1]+arr[i];}
    for (int i=1;i<=n;++i){scanf("%lld",x+i);}
    init();
    for (int i=1;i<=T;++i){
        scanf("%lld%lld%lld",&b,&y,&r);
        printf("%lld%c",jump_2(b,y,r)," \n"[i==T]);
    }
    return;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
//    int T;scanf("%d%d",&c,&T);++T;while (--T){solve();}
    int T;scanf("%d%d",&c,&T);++T;while (--T){solve_2();}
    return 0;
}
// I cannot debug it.
// Sorry.
// Will I AFO?
