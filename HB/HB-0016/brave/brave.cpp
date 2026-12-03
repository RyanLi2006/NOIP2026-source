#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
ll a[N],x[N],pre[N],suf[N],n,q,val1[N][22],val2[N][22];
inline ll get1(int x,int y){
    int k=log2(y-x+1);
    return max(val1[x][k],val1[y-(1<<k)+1][k]);
}
inline ll get2(int x,int y){
    int k=log2(y-x+1);
    return max(val2[x][k],val2[y-(1<<k)+1][k]);
}
inline ll read(){
    ll x=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)) x=x*10+ch-'0',ch=getchar();
    return x*f;
}
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    int id,T;
    id=read(),T=read();
    while(T--){
        n=read(),q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        pre[0]=0,suf[n+1]=0;
        for(int i=1;i<=n;i++) pre[i]=pre[i-1]+a[i];
        for(int i=n;i>=1;i--) suf[i]=suf[i+1]+a[i];
        for(int i=1;i<=n;i++) val1[i][0]=a[i]-pre[i-1];
        for(int i=1;i<=n;i++) val2[i][0]=a[i]-suf[i+1];
        memset(val1,0x3f,sizeof(val1));
        memset(val2,0x3f,sizeof(val2));
        for(int j=1;j<=20;j++){
            for(int i=1;i+(1<<j)<=n;i++) val1[i][j]=max(val1[i][j-1],val1[i+(1<<j-1)][j-1]);
        }
        for(int j=1;j<=20;j++){
            for(int i=n;i-(1<<j)>=1;i--) val2[i][j]=max(val2[i][j-1],val2[i-(1<<j-1)][j-1]);
        }
        while(q--){
            ll att,b;
            ll tim;
            cin>>att>>b>>tim;
            if(b>x[n]){
                cout<<att<<" ";
                continue;
            }
            int pos2=lower_bound(x+1,x+n+1,b)-x;
            int pos1=pos2-1;
            int dir=1,lst=1;
            ll curtim=0;
            while(curtim<tim){
                // cout<<dir<<" "<<att<<endl;
                if(dir==1){
                    if(pos2==n+1) break;
                    int le=pos2,ri=n;
                    while(le<ri){
                        int mid=le+ri>>1;
                        if(att+pre[mid-1]-pre[pos2-1]<a[mid]) ri=mid;
                        else le=mid+1;
                    }
                    ri=le;
                    le=pos2;
                    while(le<ri){
                        int mid=le+ri+1>>1;
                        if(get1(pos2,mid)<=att-pre[pos2-1]) le=mid;
                        else ri=mid-1;
                    }
                    if(a[le]>att){
                        if(lst==0) break;
                        lst=0;
                        dir=0;
                        curtim+=x[le]-b;
                        b=x[le];
                    }
                    else{
                        if(x[le]-b+curtim>tim){
                            int cl=pos2,cr=le;
                            while(cl<cr){
                                int mid=cl+cr+1>>1;
                                if(x[mid]-b+curtim>tim) cr=mid-1;
                                else cl=mid;
                            }
                            if(curtim+x[cl]-b>tim) break;
                            curtim+=x[cl]-b;
                            att+=pre[cl]-pre[pos2-1];
                            pos2=cl+1;
                            break;
                        }
                        else{
                            curtim+=x[le]-b;
                            b=x[le];
                            att+=pre[le]-pre[pos2-1];
                            pos2=le+1;
                        }
                        lst=1;
                    }
                }
                else{
                    if(pos1==0) break;
                    int le=1,ri=pos1;
                    while(le<ri){
                        int mid=le+ri+1>>1;
                        if(att+suf[mid+1]-suf[pos1+1]<a[mid]) le=mid;
                        else ri=mid-1;
                    }
                    ri=pos1;
                    while(le<ri){
                        int mid=le+ri>>1;
                        if(get2(mid,pos1)<=att-suf[pos1+1]) ri=mid;
                        else le=mid+1;
                    }
                    if(a[le]>att){
                        if(lst==0) break;
                        lst=0;
                        dir=1;
                        curtim+=b-x[le];
                        b=x[le];
                    }
                    else{
                        if(b-x[le]+curtim>tim){
                            int cl=le,cr=pos1;
                            while(cl<cr){
                                int mid=cl+cr+1>>1;
                                if(b-x[mid]+curtim>tim) cr=mid-1;
                                else cl=mid;
                            }
                            if(curtim+b-x[cl]>tim) break;
                            curtim+=b-x[cl];
                            att+=suf[cl]-suf[pos1+1];
                            pos1=cl-1;
                            break;
                        }
                        else{
                            curtim+=b-x[le];
                            b=x[le];
                            att+=suf[le]-suf[pos1+1];
                            pos1=le-1;
                        }
                        lst=1;
                    }
                }
            }
            cout<<att;
            putchar(' ');
        }
        putchar('\n');
    }
    return 0;
}