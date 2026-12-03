#include<bits/stdc++.h>
using namespace std;
template<class T>
void read(T &x){
    x=0;
    int f=1;
    char ch=getchar();
    while(!(ch>='0'&&ch<='9'||ch=='-')) ch=getchar();
    if(ch=='-'){
        f=-1;
        ch=getchar();
    }
    while(ch>='0'&&ch<='9'){
        x=(x<<3)+(x<<1)+ch-'0';
        ch=getchar();
    }
    x*=f;
}
int c,t;
int n,q;
long long ps[500006];
long long a[500006];
long long g[2][500006][20];
long long su[500005];
int lg[500005];
long long query(int p,int l,int r){
    return max(g[p][l][lg[r-l+1]],g[p][r-(1<<lg[r-l+1])+1][lg[r-l+1]]);
}
void putint(long long x){
    if(x<10){
        putchar(x+'0');
        return;
    }
    putint(x/10);
    putchar(x%10+'0');
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(c);
    read(t);
    while(t--){
        read(n);read(q);
        su[0]=0;
        for(int i=1;i<=n;i++){
            read(a[i]);
            su[i]=su[i-1]+a[i];
        }
        for(int i=1;i<=n;i++){
            read(ps[i]);
        }
        lg[1]=0;
        for(int i=2;i<=n;i++){
            lg[i]=lg[i>>1]+1;
        }
        for(int i=1;i<=n;i++){
            g[0][i][0]=a[i]-su[i-1];
        }
        for(int i=1;i<=n;i++){
            g[1][i][0]=a[i]-(su[n]-su[i]);
        }
        for(int i=1;i<=lg[n];i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                g[0][j][i]=max(g[0][j][i-1],g[0][j+(1<<i-1)][i-1]);
            }
        }
        for(int i=1;i<=lg[n];i++){
            for(int j=1;j+(1<<i)-1<=n;j++){
                g[1][j][i]=max(g[1][j][i-1],g[1][j+(1<<i-1)][i-1]);
            }
        }
        while(q--){
            long long b,y,h;
            read(b);
            read(y);
            read(h);
            int l=1,r=n,p=0;
            while(l<=r){
                int mid=l+r>>1;
                if(ps[mid]<y){
                    p=mid;
                    l=mid+1;
                }
                else{
                    r=mid-1;
                }
            }
            int op=0;
            r=p;
            l=p+1;
            // cout<<p<<" "<<l<<" "<<r<<endl;
            while(h){
                if(op){
                    if(l==1) break;
                    int tl=1,tr=l-1;
                    p=l;
                    while(tl<=tr){
                        int mid=tl+tr>>1;
                        if(query(1,mid,l-1)+su[n]-su[l-1]<=b){
                            p=mid;
                            tr=mid-1;
                        }
                        else{
                            tl=mid+1;
                        }
                    }
                    if(y-ps[p]>h){
                        tl=p,tr=r;
                        int pp=r+1;
                        while(tl<=tr){
                            int mid=tl+tr>>1;
                            if(y-ps[mid]<=h){
                                pp=mid;
                                tr=mid-1;
                            }
                            else{
                                tl=mid+1;
                            }
                        }
                        if(pp>=l){
                            break;
                        }
                        b+=su[l-1]-su[pp-1];
                        break;
                    }
                    b+=su[l-1]-su[p-1];
                    l=p;
                    if(l==1) break;
                    if(y-ps[p-1]>h){
                        break;
                    }
                    h-=y-ps[p-1];
                    y=ps[p-1];
                }
                else{
                    if(r==n){
                        break;
                    }
                    int tl=r+1,tr=n;
                    p=r;
                    while(tl<=tr){
                        int mid=tl+tr>>1;
                        if(query(0,r+1,mid)+su[r]<=b){
                            p=mid;
                            tl=mid+1;
                        }
                        else{
                            tr=mid-1;
                        }
                    }
                    if(ps[p]-y>h){
                        tl=l,tr=p;
                        int pp=l-1;
                        while(tl<=tr){
                            int mid=tl+tr>>1;
                            if(ps[mid]-y<=h){
                                pp=mid;
                                tl=mid+1;
                            }
                            else{
                                tr=mid-1;
                            }
                        }
                        if(pp<=r){
                            break;
                        }
                        b+=su[pp]-su[r];
                        break;
                    }
                    b+=su[p]-su[r];
                    r=p;
                    if(r==n) break;
                    if(ps[p+1]-y>h){
                        break;
                    }
                    h-=ps[p+1]-y;
                    y=ps[p+1];
                }
                // cout<<op<<" "<<l<<" "<<r<<" "<<y<<" "<<h<<" "<<b<<endl;
                op^=1;
                if(l!=1&&r!=n&&a[l-1]>b&&a[r+1]>b) break;
            }
            // putchar('-');putchar('-');putchar('-');
            putint(b);
            if(q) putchar(' ');
            // putchar('\n');
        }
        puts("");
    }
    return 0;
}