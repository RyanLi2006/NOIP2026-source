#include<bits/stdc++.h>
#define N 200010
#define int long long
using namespace std;
const int INF=1e18;
bool ST;
int a[N],x[N],vis[N],sum[N],cx[N];
inline int read(){
    int x=0;
    bool p=false;
    char c=getchar();
    while((c<'0'||c>'9')&&c!='-') c=getchar();
    if(c=='-') p=true,c=getchar();
    while(c>='0'&&c<='9') x=x*10+(c-'0'),c=getchar();
    if(!p) return x;
    else return -x;
}
int c,t;
bool ED;
signed main(){
    ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    c=read(),t=read();
    if(c==1||c==2||c==4||c==5||c==6){
        while(t--){
            int n,q;
            n=read(),q=read();
            for(int i=1;i<=n;i++) a[i]=read();
            for(int i=1;i<=n;i++) x[i]=read();
            while(q--){
                for(int i=1;i<=n;i++) vis[i]=0;
                int b,y,r;
                b=read(),y=read(),r=read();
                int k=1;
                int d=1;
                while(y>x[k]&&k<n) k++;
                for(int i=1;i<=r;i++){
                    y+=d;
                    if(k>n||k<1) break;
                    if(y==x[k]){
                        if(vis[k]==1) k+=d;
                        else{
                            if(b>=a[k]){
                                vis[k]=1;
                                b+=a[k];
                                k+=d;
                            }
                            else{
                                d=-d;
                                k+=d;
                            }
                        }
                    }
                }
                cout<<b<<" ";
            }
            cout<<endl;
        }
    }
    if(c>=15&&c<=17){
        while(t--){
            int n,q;
            n=read(),q=read();
            for(int i=1;i<=n;i++) a[i]=read();
            for(int i=1;i<=n;i++) x[i]=read();
            sum[0]=0;
            int k=0;
            for(int i=1;i<=n;i++){
                if(sum[i-1]<a[i]) cx[++k]=i;
                sum[i]=sum[i-1]+a[i];
            }
            while(q--){
                int b=read(),y=read(),r=read();
                int L=1,R=n;
                while(L<R){
                    int mid=(L+R)>>1;
                    if(x[mid]-y>r) R=mid-1;
                    if(x[mid]-y<=r) L=mid;
                }
                bool flag=true;
                for(int i=1;i<=k;i++){
                    if(cx[i]>L){
                        cout<<sum[L]+b<<" ";
                        flag=false;
                        break;
                    }
                    else{
                        if(sum[cx[i]-1]+b<a[cx[i]]){
                            cout<<sum[cx[i]-1]+b<<" ";
                            flag=false;
                            break;
                        }
                    }
                }
                if(flag){
                    cout<<sum[L]+b<<" ";
                }
            }
            cout<<endl;
        }
    }
    return 0;
}
