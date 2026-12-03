#include<bits/stdc++.h>
#define int long long
using namespace std;

inline int read(){
    int n=0,f=1;
    char c=getchar();
    while(c<'0'||'9'<c){
        if(c=='-')f=-1;
        c=getchar();
    }
    while('0'<=c&&c<='9'){
        n=(n<<3)+(n<<1)+(c^48);
        c=getchar();
    }
    return n*f;
}

inline void write(int x){
    if(x<0){
        putchar('-');
        x=-x;
    }
    if(x>9)write(x/10);
    putchar(x%10^48);
    return;
}

int n,q;
int a[500005];
int x[500005];
int b,y,r;
int ab[500005];
int ne[500005];

signed mianA(){
    n=read();q=read();
    for(int i=1;i<=n;++i){
        a[i]=read();
    }
    for(int i=1;i<=n;++i){
        x[i]=read();
    }
    while(q--){
        b=read();y=read();r=read();
        bool fl=0;
        int fx=1,cnt=b,le,ri;
        int it=lower_bound(x+1,x+n+1,y)-x;
        if(it==n+1){write(b);putchar(' ');continue;}
        r-=x[it]-y;
        le=it-1;ri=it;
        while(1<=it&&it<=n&&r>=0){
            if(cnt>=a[it]){
                cnt+=a[it];
                r-=abs(x[it]-x[it+fx]);
                it+=fx;
                ri=max(ri,it);
                le=min(le,it);
                fl=0;
            }
            else{
                if(fl)break;
                fl=1;
                fx=-fx;
                if(fx==1){r-=abs(x[it]-x[ri]);it=ri;}
                else {r-=abs(x[it]-x[le]);it=le;}
            }
        }
        write(cnt);putchar(' ');
    }
    putchar('\n');
    return 0;
}

signed mianB(){
    n=read();q=read();
    for(int i=1;i<=n;++i){
        a[i]=read();
        ab[i]=ab[i-1]+a[i];
    }
    for(int i=1;i<=n;++i){
        x[i]=read();
    }
    while(q--){
        b=read();y=read();r=read();
        bool fl=0;
        int fx=1,cnt=b,le,ri;
        int it=lower_bound(x+1,x+n+1,y)-x;
        if(it==n+1){write(b);putchar(' ');continue;}
        r-=x[it]-y;
        le=it-1;ri=it;
        while(1<=it&&it<=n&&r>=0){
            //cout<<it<<" "<<r<<"\n";
            if(cnt>=a[it]){
                cnt+=a[it];
                r-=abs(x[it]-x[it+fx]);
                it+=fx;
                ri=max(ri,it);
                le=min(le,it);
                fl=0;
            }
            else{
                if(fl)break;
                fl=1;
                fx=-fx;
                if(fx==1){r-=abs(x[it]-x[ri]);it=ri;}
                else {r-=abs(x[it]-x[le]);it=le;}
            }
            if(cnt>=30){
                if(r<0||it>n||it<1)break;
                if(fx==1){
                    int zd=upper_bound(x+1,x+n+1,x[it]+r)-x-1;
                    cnt+=ab[zd]-ab[it-1];
                    //cout<<1<<" ";
                    //cout<<n<<" "<<it<<" "<<x[1]<<" "<<x[it]<<" "<<r<<"  ";
                }
                else{
                    int zd=lower_bound(x+1,x+n+1,x[it]-r)-x;
                    cnt+=ab[it]-ab[zd-1];
                    //cout<<zd<<" "<<it<<" "<<x[1]<<" "<<x[2]<<" "<<x[3]<<" "<<r<<"  ";
                    //cout<<-1<<" ";
                }
                break;
            }
        }
        write(cnt);putchar(' ');
    }
    putchar('\n');
    return 0;
}

signed mianC(){
    n=read();q=read();
    for(int i=1;i<=n;++i){
        a[i]=read();
        ab[i]=ab[i-1]+a[i];
        ne[i]=max(a[i]-ab[i-1],ne[i-1]);
        //cout<<ne[i]<<" ";
    }
    //cout<<"\n";
    for(int i=1;i<=n;++i){
        x[i]=read();
    }
    while(q--){
        b=read();y=read();r=read();
        int jx=upper_bound(x+1,x+n+1,y+r)-x-1;
        int zd=upper_bound(ne+1,ne+n+1,b)-ne-1;
        int js=min(jx,zd);
        //cout<<jx<<" "<<zd<<"  ";
        write(ab[js]+b);putchar(' ');
    }
    putchar('\n');
    return 0;
}

signed mian(){
    cout<<"inmian\n";
    return 0;
}

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    //freopen("brave5.in","r",stdin);
    //freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        switch(c){
            case 0:mianA();break;
            case 1:mianA();break;
            case 2:mianA();break;
            case 3:mianB();break;
            case 4:mianA();break;
            case 5:mianA();break;
            case 6:mianA();break;
            case 7:mianA();break;
            case 8:mianA();break;
            case 9:mianA();break;
            case 10:mianB();break;
            case 11:mianB();break;
            case 12:mianB();break;
            case 13:mianA();break;
            case 14:mianA();break;
            case 15:mianC();break;
            case 16:mianC();break;
            case 17:mianC();break;
            case 18:mianA();break;
            case 19:mianA();break;
            case 20:mianA();break;
            case 21:mianA();break;
            case 22:mianA();break;
            case 23:mianA();break;
            case 24:mianA();break;
            case 25:mianA();break;
        }
    }
    return 0;
}