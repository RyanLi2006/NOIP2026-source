#include <bits/stdc++.h>
#define int long long
#define vector basic_string
#define pii array<int,2>
using namespace std;
int read(){
    int s=0,f=1;
    char ch=getchar();
    while(!isdigit(ch)){
        if(ch=='-') f=-1;
        ch=getchar();
    }
    while(isdigit(ch)){
        s=s*10+(ch-'0');
        ch=getchar();
    }
    return s*f;
}
int t,n,Q,a[500010],x[500010];
int suml[500010],sumr[500010],ne[500010],pr[500010],val[500010];
int q[500010],r;

signed main(){
    freopen("brave.in","r",stdin);
    freopen("brave.out","w",stdout);
    read(),t=read();
    while(t--){
        n=read(),Q=read();
        for(int i=1;i<=n;i++) a[i]=read();
        for(int i=1;i<=n;i++) x[i]=read();
        x[0]=-1e18,x[n+1]=1e18;

        suml[0]=sumr[n+1]=0;
        for(int i=1;i<=n;i++) suml[i]=suml[i-1]+a[i];
        for(int i=n;i;i--) sumr[i]=sumr[i+1]+a[i];

        for(int i=1;i<=n;i++) val[i]=a[i]-suml[i-1];
        q[r=0]=n+1;
        for(int i=n;i>=1;i--){
            while(r&&val[i]>=val[q[r]]) r--;
            ne[i]=q[r],q[++r]=i;
        }

        for(int i=1;i<=n;i++) val[i]=a[i]-sumr[i+1];
        q[r=0]=0;
        for(int i=1;i<=n;i++){
            while(r&&val[i]>=val[q[r]]) r--;
            pr[i]=q[r],q[++r]=i;
        }

        for(int sss=1,ans,pos,ti;sss<=Q;sss++){
            ans=read(),pos=read(),ti=read();
            int posl=lower_bound(x+1,x+1+n,pos)-x,posr=posl-1;
            ti+=pos-x[posr];
            int op=0,cnt=0;
            while(ti){
                int tmp=x[posr]-x[posl-1];
                if(ti<=tmp) break;
                ti-=tmp;

                if(posr==n){ti=0;break;}
                if(op&&ans<a[posr+1]){ti=0;break;}
                int pp=posr+1;
                while(pp!=n+1&&ans-suml[posr]>=a[pp]-suml[pp-1]) pp=ne[pp],cnt++;
                pp--;
                if(ti>=x[pp+1]-x[posr]){
                    ti-=x[pp+1]-x[posr];
                    ans+=suml[pp]-suml[posr],posr=pp;
                }
                else{
                    pp=upper_bound(x+1,x+1+n,x[posr]+ti)-x-1;
                    ans+=suml[pp]-suml[posr],posr=pp,ti=0;
                    break;
                }

                tmp=x[posr+1]-x[posl];
                if(ti<=tmp) break;
                ti-=tmp;

                if(posl==1){ti=0;break;}
                if(op&&ans<a[posl-1]){ti=0;break;}
                pp=posl-1;
                while(pp&&ans-sumr[posl]>=a[pp]-sumr[pp+1]) pp=pr[pp],cnt++;
                pp++;
                if(ti>=x[posl]-x[pp-1]){
                    ti-=x[posl]-x[pp-1];
                    ans+=sumr[pp]-sumr[posl],posl=pp;
                }
                else{
                    pp=lower_bound(x+1,x+1+n,x[posl]-ti)-x;
                    ans+=sumr[pp]-sumr[posl],posl=pp,ti=0;
                    break;
                }

                op=1;
            }
            printf("%lld ",ans);
        }
        puts("");
    }
    return 0;
}