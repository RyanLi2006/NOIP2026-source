#include<bits/stdc++.h>
using namespace std;
const int N=500005;
#define int long long
int C,T;
int h1,h2;
int t1,t2;
int n,q,x[N],a[N];
int p1[2*N],p2[2*N];
int c[N],tot;
int sum[N];
int read(){
    int x=0,f=1;;
    char c=getchar();
    while((c<'0'||c>'9')&&c!='-')c=getchar();
    while((c>='0'&&c<='9')||c=='-'){
        if(c=='-')f=-1;
        else x=x*10ll+c-'0';
        c=getchar();
    }
    return x*f;
}
void wt(int x){
    if(x<=9ll){
        putchar(x+'0');
        return;
    }
    else{
        wt(x/10ll);
        putchar(x%10ll+'0');
    }
}
struct node{
    int b,r,y;
    int id;
    bool operator<(const node &a)const{
        return y<a.y;
    }
}qu[N];
int ans[N];
void GET1(int k){
    while(h1<=t1&&p1[h1]<k){
        p1[h1]=0;
        h1++;
    }
    if(h1>t1){
        for(int i=k;i<=n;i++){
            if(a[i]>a[p1[t1]])p1[++t1]=i;
        }
    }
    else{
        tot=0;
        for(int i=k;i<p1[h1];i++){
            if(a[i]>a[c[tot]])c[++tot]=i;
        }
        for(int i=tot;i>=1;i--){
            p1[--h1]=c[i];
        }
    }
    p1[t1+1]=n+1;
}
void GET2(int k){
    int tot=0;
    for(int i=k;i>p2[h2];i--){
        if(a[i]>a[c[tot]])c[++tot]=i;
    }
    while(p2[h2]<c[tot]&&h2<=t2)h2++;
    if(t2<h2){
        h2=n;
        t2=n+tot-1;
        for(int i=h2;i<=t2;i++)
        p2[i]=c[i-n+1];
    }
    else{
        for(int i=tot;i>=1;i--)
        p2[--h2]=c[i];
    }
}
int solve1(int b){
    int l=h1,r=t1,ans=h1-1;
    while(l<=r){
        int mid=(l+r)/2;
        int num=sum[p1[mid]-1]-sum[p1[h1]-1]+b;
        if(num>=a[p1[mid]]){
            ans=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return ans;
}
int solve2(int b){
    int l=h2,r=t2,ans=h2-1;
    while(l<=r){
        int mid=(l+r)/2;
        int num=sum[p2[h2]]-sum[p2[mid]]+b;
        if(num>=a[p2[mid]]){
            ans=mid;
            l=mid+1;
        }
        else r=mid-1;
    }
    return ans;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    C=read();
    T=read();
    while(T--){
        //memset(p1,0,sizeof(p1));
        //memset(p2,0,sizeof(p2));
        //memset(c,0,sizeof(c));
        n=read();q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
            sum[i]=sum[i-1]+a[i];
        }
        for(int i=1;i<=n;i++)x[i]=read();
        h1=n;h2=n;
        t1=n-1;t2=n-1;
        p1[n]=p1[n-1]=0;
        p2[n]=p2[n-1]=0;
        //pre solve////////////////////////////////////////////
        for(int i=1;i<=q;i++){
            qu[i].b=read();
            qu[i].y=read();
            qu[i].r=read();
            qu[i].id=i;
        }
        sort(qu+1,qu+q+1);
        //putin////////////////////////////////////////////////
        for(int i=1;i<=q;i++){
            int y=qu[i].y,r=qu[i].r,b=qu[i].b;
            int st=lower_bound(x+1,x+n+1,y)-x;
            if(st>n){
                ans[qu[i].id]=b;
                continue;
            }
            GET1(st);
            int la=solve1(b);//x[p1[la]]
            int most=y+r;
            most=lower_bound(x+1,x+n+1,most)-x;
            if(x[most]!=y+r)most--;
            if(most<st){
                ans[qu[i].id]=b;
                continue;
            }
            if(most<p1[la+1]){
                b+=sum[most]-sum[st-1];
                ans[qu[i].id]=b;
                continue;
            }
            //cout<<p1[la+1]<<endl;
            b+=sum[p1[la+1]-1]-sum[st-1];
            r-=2*(x[p1[la+1]]-y);
            //cout<<r<<endl;
            if(r<=0){
                ans[qu[i].id]=b;
                continue;
            }
            //////////////////////////////
            st--;
            GET2(st);
            la=solve2(b);
            //cout<<la<<" "<<t2<<endl;
            most=y-r;
            most=lower_bound(x+1,x+n+1,most)-x;
            //cout<<most<<endl;
            if(most>st){
                ans[qu[i].id]=b;
                continue;
            }
            if(most>p2[la+1]){
                b+=sum[st]-sum[most-1];
                ans[qu[i].id]=b;
                continue;
            }
            b+=sum[st]-sum[p2[la+1]];
            ans[qu[i].id]=b;
        }
        for(int i=1;i<=q;i++){
            wt(ans[i]);
            putchar(' ');
        }
        putchar('\n');
    }
}