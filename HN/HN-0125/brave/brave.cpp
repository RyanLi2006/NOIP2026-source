#include<bits/stdc++.h>
using namespace std;
#define int long long
#define rint register int
#define N 500000
#define MX 1000000000000000000
inline int read(){
    rint s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-')f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=(s<<1)+(s<<3)+(ch^48);
        ch=getchar();
    }
    return s*f;
}
inline void print(rint x){
    if(x<0){
        putchar('-');
        x*=-1;
    }
    if(x>9)print(x/10);
    putchar(x%10+'0');
}

int n,q,a[500005],s[500005],x[500005],LOG[500005],mxl[20][500005],mxr[20][500005];
inline int getl(rint l,rint r){
    rint k=LOG[r-l+1];
    return max(mxl[k][l],mxl[k][r-(1<<k)+1]);
}
inline int getr(rint l,rint r){
    rint k=LOG[r-l+1];
    return max(mxr[k][l],mxr[k][r-(1<<k)+1]);
}
inline void calc(){
    rint b=read(),y=read(),rem=read(),l,r;
    bool flag=1;
    l=lower_bound(x,x+(n+1)+1,y)-x-1,r=l+1;
    while(rem){
        if((!flag&&!l)||(flag&&r==n+1))break;
        if(b<a[l]&&b<a[r])break;
        if(flag){
            rint lst=r,pos=upper_bound(x+r,x+(n+1)+1,y+rem)-x-1;
            rint L=r,R=pos,MID,i=pos+1;
            while(L<=R){
                MID=L+R>>1;
                if(b-s[r-1]<getr(r,MID))R=MID-1,i=MID;
                else L=MID+1;
            }
            if(i<=pos){
                rint w=x[i]-y;
                rem-=w,r=i,flag^=1;
            }else rem=0,r=pos+1;
            b+=s[r-1]-s[lst-1];
            if(r==n+1)y=x[n];
            else y=x[r];
            continue;
        }
        rint lst=l,pos=lower_bound(x,x+l+1,y-rem)-x;
        rint L=pos,R=l,MID,i=pos-1;
        while(L<=R){
            MID=L+R>>1;
            if(b+s[l]<getl(MID,l))L=MID+1,i=MID;
            else R=MID-1;
        }
        if(i>=pos){
            rint w=y-x[i];
            rem-=w,l=i,flag^=1;
        }else rem=0,l=pos-1;
        b+=s[lst]-s[l];
        if(!l)y=x[1];
        else y=x[l];
    }
    print(b),putchar(' ');
}
inline void solve(){
    n=read(),q=read();
    for(rint i=1;i<=n;i++){
        a[i]=read(),s[i]=s[i-1]+a[i];
        mxl[0][i]=a[i]+s[i],mxr[0][i]=a[i]-s[i-1];
    }
    x[0]=-MX,x[n+1]=MX;
    for(rint i=1;i<=n;i++)x[i]=read();
    for(rint j=1;j<=LOG[n];j++){
        for(rint i=1;i+(1<<j)-1<=n;i++){
            mxl[j][i]=max(mxl[j-1][i],mxl[j-1][i+(1<<j-1)]);
            mxr[j][i]=max(mxr[j-1][i],mxr[j-1][i+(1<<j-1)]);
        }
    }
    while(q--)calc();
    putchar('\n');
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    LOG[0]=-1;
    for(rint i=1;i<=N;i++)LOG[i]=LOG[i>>1]+1;
    rint c=read(),t=read();
    while(t--)solve();
    return 0;
}