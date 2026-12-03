#include<bits/stdc++.h>
using namespace std;
int c,T;
inline int read()
{
    char cc=getchar();
    int kk=0,f=1;
    while(cc<'0'||cc>'9'){
        if(cc=='-')f=-1;
        cc=getchar();
    }
    while(cc>='0'&&cc<='9'){
        kk=kk*10+cc-'0';
        cc=getchar();
    }
    return f*kk;
}
inline long long readLL()
{
    char cc=getchar();
    long long kk=0;
    int f=1;
    while(cc<'0'||cc>'9'){
        if(cc=='-')f=-1;
        cc=getchar();
    }
    while(cc>='0'&&cc<='9'){
        kk=kk*10+cc-'0';
        cc=getchar();
    }
    return f*kk;
}
inline void print(long long kk){
    if(kk<0)putchar('-'),kk=-kk;
    if(kk>=10){
        print(kk/10);
    }
    putchar(char(kk%10+'0'));
    return;
}
const int N=5e5+5;
int n,q,nextt[N],lastt[N];
long long minner[N];
long long a[N],x[N];
int main()
{
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read();
    T=read();
    if(c>=15&&c<=17){
        while(T--){
            n=read();
            q=read();
            for(int i=1;i<=n;i++){
                a[i]=readLL();
                minner[i]=max(minner[i-1],a[i]-a[i-1]);
                a[i]+=a[i-1];
            }
            for(int i=1;i<=n;i++){
                x[i]=readLL();
            }
            while(q--){
                long long b=readLL(),y=readLL(),t=readLL();
                int ll=1,rr=n;
                while(ll<rr){
                    int mid=(ll+rr+1)/2;
                    if(b>=minner[mid]&&x[mid]-y<=t){
                        ll=mid;
                    }
                    else{
                        rr=mid-1;
                    }
                }
                print(b+a[ll]);
                putchar(' ');
            }
            putchar('\n');
        }
    }//12pts
    else{
        while(T--){
            n=read();
            q=read();
            for(int i=1;i<=n;i++){
                a[i]=readLL();
                nextt[i]=i+1;
            }
            for(int i=1;i<=n;i++){
                x[i]=readLL();
                lastt[i]=i-1;
            }
            while(q--){
                int direct=1;
                long long b=readLL(),y=readLL(),t=readLL();
                if(y>=x[n]){
                    print(b);
                    putchar(' ');
                    continue;
                }
                int ll=1,rr=n;
                while(ll<rr){
                    int mid=(ll+rr)/2;
                    if(x[mid]>y){
                        rr=mid;
                    }
                    else ll=mid+1;
                }
                int nexter=ll;
                while(t>=abs(x[nexter]-y)){
                    if(direct==1&&a[nexter]>b&&a[lastt[nexter]]>b){
                        break;
                    }
                    if(direct==-1&&a[nexter]>b&&a[nextt[nexter]]>b){
                        break;
                    }
                    t=t-abs(x[nexter]-y);
                    y=x[nexter];
                    if(b>=a[nexter]){
                        b+=a[nexter];
                        lastt[nextt[nexter]]=lastt[nexter];
                        nextt[lastt[nexter]]=lastt[nexter];
                    }
                    else{
                        direct=-direct;
                    }
                    if(direct==1){
                        nexter=nextt[nexter];
                    }
                    else{
                        nexter=lastt[nexter];
                    }
                    if(nexter>n||nexter<1){
                        break;
                    }
                }
                print(b);
                putchar(' ');
            }
            putchar('\n');
        }
    }//36pts
    return 0;
}
