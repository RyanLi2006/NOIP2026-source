#include<bits/stdc++.h>
#define int long long
#define get() getchar()
#define put(ch) putchar(ch)
using namespace std;
inline int read(){int x=0,f=1;char ch=get();while(ch!=EOF&&(ch<'0'||ch>'9')){if(ch=='-')f=-1;ch=get();}while(ch!=EOF&&ch>='0'&&ch<='9')x=x*10+(ch^'0'),ch=get();return x*f;}
inline void write(int x){if(x<0)put('-'),x=-x;if(x>=10)write(x/10);put((x%10)^'0');}
int n,q,a[500005],s[500005],x[500005],mi[2][500005][25];
inline int sum(int l,int r){
    return s[r]-s[l-1];
}
int far(int w,int i,int b){
    int num=0;
    for(int j=20;j>=0;--j){
        int bs=1ll<<j;
        if(b>=mi[w][i][j]){
            num+=bs;
            if(w){
                b+=sum(i,i+bs-1);
                i+=bs;
            }else{
                b+=sum(i-bs+1,i);
                i-=bs;
            }
            if(i>n || i<=0){
                break;
            }
        }
    }
    return num;
}
void main1(){
    n=read(),q=read();
    for(int i=1;i<=n;++i){
        a[i]=read();
        s[i]=s[i-1]+a[i];
    }
    x[0]=-0x3f3f3f3f3f3f3f3f;
    x[n+1]=0x3f3f3f3f3f3f3f3f;
    for(int i=1;i<=n;++i){
        x[i]=read();
    }
    for(int i=1;i<=n;++i){
        mi[0][i][0]=mi[1][i][0]=a[i];
    }
    for(int len=1;len<=20;++len){
        int bs=1ll<<len-1;
        for(int i=1;i<=n;++i){
            if(i+bs+bs>n+1){
                mi[1][i][len]=0x3f3f3f3f3f3f3f3f;
            }else{
                mi[1][i][len]=max(mi[1][i][len-1],mi[1][i+bs][len-1]-sum(i,i+bs-1));
            }
            if(i-bs-bs<0){
                mi[0][i][len]=0x3f3f3f3f3f3f3f3f;
            }else{
                mi[0][i][len]=max(mi[0][i][len-1],mi[0][i-bs][len-1]-sum(i-bs+1,i));
            }
        }
    }
    for(int i=1;i<=q;++i){
        int b=read(),y=read(),re=read(),w=1;
        int ri=lower_bound(x+1,x+n+1,y)-x,li=ri-1;
        bool bo=0;
        while(re>0){
            if(w){
                if(ri>n){
                    break;
                }
                int fr=far(w,ri,b);
                if(fr==0){
                    if(bo){
                        break;
                    }else{
                        bo=1;
                    }
                }else{
                    bo=0;
                }
                int l=0,r=fr,mid;
                while(l<=r){
                    mid=l+r>>1;
                    if(x[ri+mid]-y<=re){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                if(r==-1){
                    break;
                }else if(r==fr){
                    b+=sum(ri,ri+fr-1);
                    ri+=fr;
                    if(ri>n){
                        break;
                    }
                    re-=x[ri]-y;
                    y=x[ri];
                }else{
                    b+=sum(ri,ri+r);
                    break;
                }
            }else{
                if(li<=0){
                    break;
                }
                int fr=far(w,li,b);
                if(fr==0){
                    if(bo){
                        break;
                    }else{
                        bo=1;
                    }
                }else{
                    bo=0;
                }
                int l=0,r=fr,mid;
                while(l<=r){
                    mid=l+r>>1;
                    if(y-x[li-mid]<=re){
                        l=mid+1;
                    }else{
                        r=mid-1;
                    }
                }
                if(r==-1){
                    break;
                }else if(r==fr){
                    b+=sum(li-fr+1,li);
                    li-=fr;
                    if(li<=0){
                        break;
                    }
                    re-=y-x[li];
                    y=x[li];
                }else{
                    b+=sum(li-r,li);
                    break;
                }
            }
            w^=1;
        }
        write(b);
        if(i<q){
            put(' ');
        }
    }
    put('\n');
    return;
}
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int c=read(),t=read();
    while(t--){
        main1();
    }
    return 0;
}
