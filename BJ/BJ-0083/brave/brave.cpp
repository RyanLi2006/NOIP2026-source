#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
#define ll long long
ll a[N],x[N];
ll sum[N];
ll suf[N];
int c,t;
int n,q;
ll treer[N*4];
ll treel[N*4];
void pushup(int x){
    treel[x]=max(treel[x*2],treel[x*2+1]);
    treer[x]=max(treer[x*2],treer[x*2+1]);
}
void build(int x,int l,int r){
    if(l==r){
        treer[x]=a[l]-sum[l-1];
        treel[x]=a[l]-suf[l+1];
        return;
    }
    int mid=(l+r)/2;
    build(x*2,l,mid);
    build(x*2+1,mid+1,r);
    pushup(x);
}
int findl(int x,int l,int r,int L,int R,ll p){
    if(L>R) return 1e9;
    if(l==r){
        if(treer[x]>p){
            return l;
        }
        else{
            return 1e9;
        }
    }
    int mid=(l+r)/2;
    int ans=1e9;
    if(L<=mid&&treer[x*2]>p){
        ans=min(ans,findl(x*2,l,mid,L,R,p));
        if(ans<1e9){
            return ans;
        }
    }
    if(mid<R&&treer[x*2+1]>p){
        ans=min(ans,findl(x*2+1,mid+1,r,L,R,p));
        if(ans<1e9){
            return ans;
        }
    }
    return ans;
}
int findr(int x,int l,int r,int L,int R,ll p){
    if(L>R) return 0;
    if(l==r){
        if(treel[x]>p){
            return l;
        }
        else{
            return 0;
        }
    }
    int mid=(l+r)/2;
    int ans=0;
    if(mid<R&&treel[x*2+1]>p){
        ans=max(ans,findr(x*2+1,mid+1,r,L,R,p));
        if(ans>0){
            return ans;
        }
    }
    if(L<=mid&&treel[x*2]>p){
        ans=max(ans,findr(x*2,l,mid,L,R,p));
        if(ans>0){
            return ans;
        }
    }
    return ans;
}
ll read(){
   ll f=1;
   ll rd=0;
   char s;
   s=getchar();
   //printf("%c",s);
   if(s=='-'){
        f=-1;
        s=getchar();
   }
   while('0'<=s&&s<='9'){
        rd=rd*10ll+s-'0';
        s=getchar();
   }
   return f*rd;
}
int main(){
    ///*
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //*/
    c=read();
    t=read();
    //printf("%d\n",c);
    //scanf("%d %d",&c,&t);
    while(t--){
        n=read();
        q=read();
        //scanf("%d %d",&n,&q);
        sum[0]=0;
        for(int i=1;i<=n;i++){
            a[i]=read();
            //scanf("%lld",&a[i]);
            sum[i]=sum[i-1]+a[i];
        }
        suf[n+1]=0;
        for(int i=n;i>=1;i--){
            suf[i]=suf[i+1]+a[i];
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
            //scanf("%lld",&x[i]);
        }
        build(1,1,n);
        while(q--){
            ll b,pos,r;
            b=read();
            pos=read();
            r=read();
            //scanf("%lld %lld %lld",&b,&pos,&r);
            int u=upper_bound(x+1,x+1+n,pos)-x;
            //printf("%d\n",u);
            //printf("%d\n",findl(1,1,n,u,n,b-sum[u-1]));
            bool f=0;
            int posl=u-1,posr=u;
            x[n+1]=1e18;
            x[0]=-1e18;
            bool flag=false;
            r-=x[posr]-pos;
            while(r>=0){
                //printf("cur : %d %d %lld %lld\n",posl,posr,r,b);
                if(f==0){
                   int v=findl(1,1,n,posr,n,b-sum[posr-1]);
                   if(v==posr){
                        f=1;
                        if(r<x[posr]-x[posl]){
                            break;
                        }
                        else{
                            r-=x[posr]-x[posl];
                        }
                        if(flag){
                            break;
                        }
                        flag=true;
                        continue;
                   }
                   if(v>n){
                        v=n+1;
                   }
                   if(x[v-1]-x[posr]>r){
                        int ep=upper_bound(x+1,x+1+n,r+x[posr])-x-1;
                        //printf("to pos : %d\n",ep);
                        b+=sum[ep]-sum[posr-1];
                        break;
                   }
                   else{
                        b+=sum[v-1]-sum[posr-1];
                        r-=x[v]-x[posr];
                        posr=v;
                        flag=false;
                        f=1;
                        if(r<x[posr]-x[posl]){
                            break;
                        }
                        else{
                            r-=x[posr]-x[posl];
                        }
                   }
                }
                else{
                    int v=findr(1,1,n,1,posl,b-suf[posl+1]);
                   if(v==posl){
                        f=0;
                        if(r<x[posr]-x[posl]){
                            break;
                        }
                        else{
                            r-=x[posr]-x[posl];
                        }
                        if(flag){
                            break;
                        }
                        flag=true;
                        continue;
                   }
                   if(v<=0){
                        v=0;
                   }
                   if(x[posl]-x[v+1]>r){
                        int ep=lower_bound(x+1,x+1+n,x[posl]-r)-x-1;
                        b+=sum[posl]-sum[ep];
                        break;
                   }
                   else{
                        b+=sum[posl]-sum[v];
                        r-=x[posl]-x[v];
                        posl=v;
                        flag=false;
                        f=0;
                        if(r<x[posr]-x[posl]){
                            break;
                        }
                        else{
                            r-=x[posr]-x[posl];
                        }
                   }
                }
            }
            if(q==0){
                printf("%lld",b);
            }
            else{
                printf("%lld ",b);
            }
        }
        printf("\n");
    }
}
/*
0 1
6 6
1 1 8 2 1 1
-6 -4 -2 0 2 4
3 -3 2
3 -3 3
3 -3 4
2 -3 1000
3 -3 1000
4 -3 1000
*/
