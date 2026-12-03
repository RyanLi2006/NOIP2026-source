#include<bits/stdc++.h>
#define ll long long
using namespace std;

ll read(){
    ll x=0,nf=1;char c=getchar();
    while(c<'0'||c>'9'){
        if(c=='-')nf=-1;
        c=getchar();
    }
    while(c>='0'&&c<='9'){
        x=x*10+c-'0';
        c=getchar();
    }
    return x*nf;
}

void write(ll x){
    int F[20],cnt=0;
    memset(F,0,sizeof(F));
    if(x<0)putchar('-');
    x=x>0?x:-x;
    while(x>0){
        F[++cnt]=x%10+'0';x=x/10;
    }
    while(cnt)putchar(F[cnt--]);
}

const int maxn=6e5+5;
int c,t;
ll n,q,b,y,rs,dir,a[maxn],x[maxn];
char dead[maxn];

int Finds(int l, int r){
    /*if(dir==1)
            if(x[l]>y && (!dead[l]))return l;
    else
            if(x[r]<y && (!dead[r]))return r;
*/
    int ans=-1;
    while(l<=r){

        int mid=(l+r)>>1;

        //printf("\t\t%d %d %d\n",l,r,mid);

        if(dir==1){

            if(x[mid]>y && (!dead[mid])){
                r=mid-1,ans=mid;
            }
            else l=mid+1;

        }else{
            if(x[mid]<y && (!dead[mid])){
                l=mid+1,ans=mid;
            }
            else r=mid-1;


        }
    }

    return ans;
}

void Sim(){

    memset(dead,0,sizeof(dead));
    int fail=0;
    dir=1;
    int tgt=Finds(1,n);
    int ldude=tgt-1,rdude=tgt+1;
    while(rs>0){
/*
        printf("\ndeath[");
        for(int i=1;i<=n;i++)printf("%d ",dead[i]);
        printf("]\n");
        printf("hero at %d\n",y);
        if( tgt<=0 || tgt>n )printf("gogogo\n\n");

        printf("left{%lld}\n",rs);
*/
        if(rs<abs(x[tgt]-y) || tgt<=0 || tgt>n || fail>=2)break;
        rs-=abs(x[tgt]-y);
        y=x[tgt];
        if(a[tgt]<=b){
            //printf("battled with %d at %d(num:%d)\n\n",a[tgt],x[tgt],tgt);

            dead[tgt]=true;
            b+=a[tgt];
            fail=0;
            if(dir==1)tgt=rdude++;
            else tgt=ldude--;
        }
        else{
            //printf("ouch with %d at %d(num:%d)\n\n",a[tgt],x[tgt],tgt);
            dir*=-1,fail++;
            if(dir==1){tgt=rdude++;ldude++;}
            else {tgt=ldude--;rdude--;}
        }
    }
    write(b);
    putchar(' ');
}


int main(){

    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);

    //freopen("data/brave/brave2.in","r",stdin);
    //freopen("data/brave/braves.out","w",stdin);

    c=read();t=read();
    while(t--){
        n=read();q=read();
        for(int i=1;i<=n;i++)a[i]=read();
        for(int i=1;i<=n;i++)x[i]=read();
        for(int i=1;i<=q;i++){
            b=read(),y=read(),rs=read();
            Sim();
            }
        putchar('\n');
    }
    fclose(stdin);
    fclose(stdout);
}
