#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=5e5+5;
int c,T,n,Q,a[N],x[N],y,bpn;
ll b,R,s[N],s2[N],f[N][23],f2[N][23];
bool flag1,flag2;
int main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
        cin>>n>>Q;
        for(int i=n+1;i<=bpn;i++)s2[i]=0;
        bpn=n;
        for(int i=1;i<=n;i++){
            cin>>a[i];
            s[i]=s[i-1]+a[i];
            f[i][0]=f2[i][0]=a[i];
        }
        for(int i=n;i;i--)s2[i]=s2[i+1]+a[i];
        for(int i=1;i<=n;i++)cin>>x[i];
        for(int j=1;j<=18;j++){
            for(int i=1;i<=n;i++){
                if(i+(1<<j)<=n+1)f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]-s[i+(1<<(j-1))-1]+s[i-1]);
            }
        }
        for(int j=1;j<=18;j++){
            for(int i=1;i<=n;i++){
                if(i-(1<<j)>=0)f2[i][j]=max(f2[i][j-1],f2[i-(1<<(j-1))][j-1]-s2[i-(1<<(j-1))+1]+s2[i+1]);
            }
        }
        while(Q--){
            flag1=1;
            cin>>b>>y>>R;
            int p=lower_bound(x+1,x+n+1,y)-x;
            int bp=p-1;
            while(x[p]-y<=R&&(flag1||flag2)){
                flag1=0,flag2=0;
                int len=0;
                if(p<=n){
                    while(len>=0){
                        if(f[p][len]<=b&&x[p+(1<<len)-1]-y<=R&&p+(1<<len)<=n+1){
                            b+=s[p+(1<<len)-1]-s[p-1];
                            R-=x[p+(1<<len)-1]-y;
                            y=x[p+(1<<len)-1];
                            p=p+(1<<len);
                            len++;
                            flag1=1;
                        }else len--;
                    }
                    if(p<n+1){
                        R-=x[p]-y;
                        y=x[p];
                        swap(bp,p);
                        if(p>=1){
                            len=0;
                            while(len>=0){
                                if(f2[p][len]<=b&&y-x[p-(1<<len)+1]<=R&&p-(1<<len)>=0){
                                    b+=s2[p-(1<<len)+1]-s2[p+1];
                                    R-=y-x[p-(1<<len)+1];
                                    y=x[p-(1<<len)+1];
                                    p=p-(1<<len);
                                    len++;
                                    flag2=1;
                                }else len--;
                            }
                        }else break;
                    }else break;
                    if(p>0){
                        R-=y-x[p];
                        y=x[p];
                        swap(bp,p);
                    }else break;
                }else break;
            }
            cout<<b<<' ';
        }
        cout<<'\n';
    }
    return 0;
}
