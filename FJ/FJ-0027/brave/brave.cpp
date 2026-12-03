#include<bits/stdc++.h>
#define int long long
using namespace std;
int read();
int c,t,n,q,a[500010],x[500010],nxt[20][500010],pre[20][500010];
signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    cin>>c>>t;
    while(t--){
        n=read();q=read();
        for(int i=1;i<=n;i++){
            a[i]=read();
            nxt[0][i]=a[i];
            pre[0][i]=a[i];
            a[i]+=a[i-1];
        }
        for(int i=1;i<=n;i++){
            x[i]=read();
        }
        for(int i=1;i<=n;i++){
            nxt[0][i]-=a[i-1];
            pre[0][i]-=a[n]-a[i];
        }
        for(int i=1;i<20;i++){
            for(int j=1;j+(1<<i)<=n+1;j++){
                nxt[i][j]=max(nxt[i-1][j],nxt[i-1][j+(1<<(i-1))]);
            }
            for(int j=1<<i;j<=n;j++){
                pre[i][j]=max(pre[i-1][j],pre[i-1][j-(1<<(i-1))]);
            }
        }
        while(q--){
            int b=read(),y=read(),r=read(),s=0,flag=1;
            int L=lower_bound(x+1,x+n+1,y)-x-1,R=L+1;
            while(1){
                for(int i=19;i>=0;i--){
                    if(R+(1<<i)<=n+1&&s+x[R+(1<<i)-1]-y<=r&&nxt[i][R]<=b-a[R-1]){
                        b+=a[R+(1<<i)-1]-a[R-1];
                        R+=1<<i;
                        flag=1;
                    }
                }
                s+=x[R]-y;
                y=x[R];
                if(!flag||R==n+1||s>=r)break;
                flag=0;
                for(int i=19;i>=0;i--){
                    if(L-(1<<i)>=0&&s+y-x[L-(1<<i)+1]<=r&&pre[i][L]<=b-(a[n]-a[L])){
                        b+=a[L]-a[L-(1<<i)];
                        L-=1<<i;
                        flag=1;
                    }
                }
                s+=y-x[L];
                y=x[L];
                if(!flag||L==0||s>=r)break;
                flag=0;
            }
            cout<<b<<' ';
        }
        cout<<endl;
    }
    return 0;
}
int read(){
    int x=0,sg=1;char c=getchar();
    while(c<'0'||c>'9'){if(c=='-')sg=-1;c=getchar();}
    while(c>='0'&&c<='9'){x=x*10+c-'0';c=getchar();}
    return x*sg;
}
