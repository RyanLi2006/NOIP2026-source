#include<iostream>
#include<algorithm>
using namespace std;
struct node{
    long long b,y,r,le,ri,bh;
    bool operator<(const node x)const{
        return y<x.y;
    }
};
node b[500005];
long long a[500005],x[500005],ans[500005];
long long read(){
    long long x=0,c=1;
    char ch;
    ch=getchar_unlocked();
    while(ch<'0'||ch>'9'){
        if(ch=='-'){
            c=-1;
        }
        ch=getchar_unlocked();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<3LL)+(x<<1LL)+ch-'0';
        ch=getchar_unlocked();
    }
    return x*c;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    long long C,T;
    C=read();T=read();
    while(T--){
        long long n,q;
        n=read();q=read();
        for(long long i=1;i<=n;i++){
            a[i]=read();
        }
        for(long long i=1;i<=n;i++){
            x[i]=read();
        }
        for(long long i=1;i<=q;i++){
            b[i].b=read();b[i].y=read();b[i].r=read();
            b[i].bh=i;
        }
        sort(b+1,b+1+q);
        long long j=1;
        x[0]=-0x3f3f3f3f3f3f3f3f,x[n+1]=0x3f3f3f3f3f3f3f3f;
        for(long long i=0;i<=n;i++){
            while(j<=q&&b[j].y<x[i+1]&&b[j].y>x[i]){
                b[j].le=i;
                b[j].ri=i+1;
                j++;
            }
        }
        for(long long i=1;i<=q;i++){
            long long ll=b[i].le,rr=b[i].ri,now=b[i].r,nowb=b[i].b,nowy=b[i].y;
            while(now>=0){
                long long tmpl=ll,tmpr=rr;
                while(now>0&&rr<=n+1){
                    now-=x[rr]-nowy;
                    nowy=x[rr];
                    if(now<0||a[rr]>nowb){
                        break;
                    }
                    nowb+=a[rr];
                    rr++;
                }
                now-=nowy-min(nowy,x[ll+1]);
                nowy=min(nowy,x[ll+1]);
                while(now>0&&ll>=0){
                    now-=nowy-x[ll];
                    nowy=x[ll];
                    if(now<0||a[ll]>nowb){
                        break;
                    }
                    nowb+=a[ll];
                    ll--;
                }
                if(rr==tmpr&&ll==tmpl){
                    break;
                }
                now-=max(x[rr-1],nowy)-nowy;
                nowy=max(x[rr-1],nowy);
            }
            ans[b[i].bh]=nowb;
        }
        for(long long i=1;i<=q;i++){
            cout<<ans[i]<<" ";
        }
        cout<<'\n';
    }
    return 0;
}